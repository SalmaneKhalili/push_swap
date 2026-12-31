*This project has been created as part of the 42 curriculum by salkhali, brancari.*

# push_swap

## Description

![High-Level Overview of our Push_Swap implementation](assets/message.svg)

`push_swap` is a C sorting project written using two circular doubly linked list stacks, **Stack A** and **Stack B**. The goal of the project is to sort a sequence of integers passed as command-line arguments in ascending order inside Stack A using a limited set of stack operations:

- **Swap:** `sa`, `sb`, `ss`
- **Push:** `pa`, `pb`
- **Rotate:** `ra`, `rb`, `rr`
- **Reverse rotate:** `rra`, `rrb`, `rrr`

The repository includes:

- Input parsing and validation (`parcer.c`, `input_validation.c`, `input_utils.c`, `validation_utils.c`)
- Circular linked list stack implementation and operations (`stack.c`, `stack.h`, `stack_init.c`, `operations_additionals.c`)
- Disorder calculation (`disorder.c`)
- Four sorting strategies (`adaptive.c`, `simple.c`, `medium.c`, `complex.c`) plus small-stack helpers (`butterfly.c`)
- Benchmark reporting printed to `stderr` (`bench.c`, `bench_helpers.c`)
- A bundled `libft/` utility library and a root `Makefile`

## Instructions

### Compilation

Compile the binary from the repository root with:

```bash
make
```

### Execution

Run the compiled `push_swap` executable with a list of integers and optional flags:

```bash
./push_swap [flag] <numbers>
```

The flags checked in `input_utils.c` (`extract_flags`) are:

- `--simple` — run the simple sorting strategy (`simple_sort`)
- `--medium` — run the medium sorting strategy (`medium_sort`)
- `--complex` — run the complex sorting strategy (`complex_sort`)
- `--bench` — print benchmark statistics to standard error (`fd 2`)

Examples:

```bash
./push_swap 4 2 5 1 3
./push_swap --simple 9 3 7 1 5
./push_swap --medium --bench 42 15 8 23 4 16
./push_swap --complex --bench 100 20 5 80 10
```

> Note: `adaptive_sort` is implemented in `adaptive.c`, while `extract_flags` in `input_utils.c` checks `--bench`, `--simple`, `--medium`, and `--complex`.

### Benchmark Output

When `--bench` is enabled, `print_bench` in `bench.c` writes the following summary to `stderr`:

```text
[bench] disorder: <XX.XX>%
[bench] strategy: <name> / <complexity>
[bench] total_ops: <total>
[bench] sa: <n> sb: <n> ss: <n> pa: <n> pb: <n>
[bench] ra: <n> rb: <n> rr: <n> rra: <n> rrb: <n> rrr: <n>
```

## Algorithms & Justification

### Disorder Metric (`disorder.c`)

Before choosing an adaptive strategy or printing benchmark data, `compute_disorder` measures how unsorted Stack A is by counting **inversions** (pairs where an element closer to the top is greater than an element closer to the bottom):

$$\text{disorder} = \frac{\text{mistakes} \times 10000}{\text{pairs}}$$

- If Stack A is empty or has only one element (`size <= 1`), `compute_disorder` returns `0` to prevent division by zero.
- `bench.c` prints this scaled integer as a percentage with two decimal places (for example, `1250` is printed as `12.50%`).

### Small-Stack Helpers (`butterfly.c`)

All three main strategies (`simple_sort`, `medium_sort`, and `complex_sort`) check `is_ssorted` first and reuse two dedicated helpers for small stacks:

- **`three_sort` (`a->size == 3`):** Reads the top (`x`), second (`y`), and bottom (`z`) values of Stack A. If the largest value is at the top it calls `ra`; if it is second it calls `rra`. Then, if the top two elements are still out of order, it calls `sa`.
- **`five_sort` (`a->size == 5`):** Runs twice to find the minimum element (`how_far_from_top_min`), rotates or reverse-rotates it to the top via the shorter path, and pushes it to Stack B (`pb`). It then sorts the remaining 3 elements with `three_sort` and pushes both elements back to Stack A (`pa`).

### 1. Simple Sort (`simple.c`) — `O(n^2)`

- **How it works:** Repeatedly finds the minimum value in Stack A (`how_far_from_top_min`). It calculates the distance from the top and picks the shorter rotation direction (`ra` when `distance_to_top <= size - distance_to_top`, otherwise `rra`). Once the minimum is at the top, it pushes it to Stack B (`pb`). The loop stops early if `is_ssorted(a)` becomes true. Finally, all elements in Stack B are pushed back to Stack A (`pa`).
- **Justification:** Straightforward selection-style logic with minimal overhead and an early-exit check when Stack A is already sorted. It is well suited for inputs that are already nearly ordered (`disorder < 20%`).

### 2. Medium Sort (`medium.c`) — `O(n*sqrt(n))`

- **How it works:** First assigns normalized ranks to every node (`add_rank`). It then pushes elements from Stack A to Stack B in chunks using a window size of `k = ft_isqrt(a->size) * 3 / 2 + 1`:
  - If `a->top->rank <= i`, push to Stack B (`pb`) and rotate Stack B (`rb` when `b->size > 1`), then increment `i`.
  - Else if `a->top->rank <= i + k`, push to Stack B (`pb`) without rotating, then increment `i`.
  - Otherwise, rotate Stack A (`ra`).
  Once Stack A is empty, `bring_to_top` repeatedly locates the largest remaining rank (`s->size - 1`) in Stack B, brings it to the top using the shorter direction (`rb` vs `rrb`), and pushes it back to Stack A (`pa`).
- **Justification:** Grouping ranks into `sqrt(n)`-scaled chunks keeps Stack B roughly ordered, cutting down rotation costs compared to `O(n^2)` selection sort on moderately disordered inputs (`20% <= disorder < 50%`) without needing multiple full-stack bit passes.

### 3. Complex Sort (`complex.c`) — `O(n log n)`

- **How it works:** Uses an LSB-first **binary radix sort** on node ranks (`add_rank`). `max_bits` computes how many bits are needed to represent `size - 1`. For each bit position `i` from `0` to `bits - 1`:
  - Loop through all `size` elements currently in Stack A.
  - If bit `i` of `a->top->rank` is `0`, push to Stack B (`pb`).
  - If bit `i` is `1`, rotate Stack A (`ra`).
  - After checking all elements, push everything in Stack B back to Stack A (`pa`).
- **Justification:** Provides predictable, consistent `O(n log n)` behavior that scales cleanly for larger and heavily disordered inputs (`disorder >= 50%`).

### 4. Adaptive Strategy (`adaptive.c`)

- **How it works:** Dispatches automatically to one of the three strategies based on `stats->disorder`:
  - `disorder < 20%` (`< 20 * 100`) → `simple_sort` (`O(n^2)`)
  - `20% <= disorder < 50%` (`< 50 * 100`) → `medium_sort` (`O(n sqrt n)`)
  - `disorder >= 50%` → `complex_sort` (`O(n log n)`)
- **Justification:** Balances simplicity and operation count by matching the algorithm's complexity to the actual disorder of the input.

## Technical Choices

- **Circular doubly linked list:** The stacks use a circular linked list so the bottom element is directly accessible via `top->previous`.
- **Rank normalization (`add_rank`):** Both `medium.c` and `complex.c` operate on integer ranks instead of raw values, making chunk boundaries and bitwise radix operations independent of negative numbers or large value gaps.
- **Modular benchmark helpers:** Output helpers (`ft_putcharfd`, `ft_putstrfd`, `ft_putnbrfd`) are separated into `bench_helpers.c` to print benchmark lines directly to `stderr` (`fd 2`).

## Resources

### Classic References

- 42 / 1337 `push_swap` subject specification and allowed stack operations
- *Introduction to Algorithms* (CLRS) — Selection sort, Radix sort, and asymptotic complexity analysis
- Standard references on **circular doubly linked lists**, **inversion count** (disorder metrics), and **chunk-based sorting**

## Contributions

- salkhali: Parser, Checker, Medium sorting algorithm, Stack operations, Data-structure implementation. 
- brancari: Validation, simple, butterfly, and complex sorting algorithms, Stack operations, Benchmarking.
- Collaborative efforts: Simple, Complex, and butterfly sorting algorithms, benchmarking, Error handling.

### AI Usage
AI was used for research on implementations, resources, and help with optimizing code further.
