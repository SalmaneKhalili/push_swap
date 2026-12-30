/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/30 17:27:13 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../stack.h"

static int	max_bits(int size)
{
	int	bits;

	bits = 0;
	while (((size - 1) >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_sort(t_stack *a, t_stack *b, t_bench *stats)
{
	int	size;
	int	bits;
	int	i;
	int	j;

	add_rank(a);
	bits = max_bits(a->size);
	i = 0;
	while (i < bits)
	{
		size = a->size;
		j = 0;
		while (j < size)
		{
			if (((a->top->rank >> i) & 1) == 0)
				push(a, b, "b", stats);
			else
				rotate(a, b, "a", stats);
			j++;
		}
		if (i + 1 < bits)
		{
			size = b->size;
			j = 0;
			while (j < size)
			{
				if (((b->top->rank >> (i + 1)) & 1) == 0)
					rotate(b, a, "b", stats);
				else
					push(b, a, "a", stats);
				j++;
			}
		}
		else
		{
			while (b->size > 0)
				push(b, a, "a", stats);
		}
		i++;
	}
}

void	complex_sort(t_stack *a, t_stack *b, t_bench *stats)
{
	if (!is_ssorted(a))
	{
		if (a->size == 3)
			three_sort(a, b, stats);
		else if (a->size == 5)
			five_sort(a, b, stats);
		else
			radix_sort(a, b, stats);
	}
	stats->name = "Complex";
	stats->complexity = "O(n log n)";
}
