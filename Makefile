TARGET = push_swap
CFLAGS = -Wall -Wextra -Werror
CC = cc
ALGOS = ./sortingalgos/adaptive.c ./sortingalgos/butterfly.c \
        ./sortingalgos/complex.c ./sortingalgos/medium.c ./sortingalgos/simple.c
LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a

CFILES = bench.c bench_helpers.c \
         disorder.c input_utils.c input_validation.c \
         operations_additionals.c parcer.c push_swap.c \
         stack.c stack_init.c validation_utils.c

all: $(TARGET)

$(TARGET): $(LIBFT)
	$(CC) $(CFLAGS) $(ALGOS) $(CFILES) $(LIBFT) -o $(TARGET)

$(LIBFT):
	make -C $(LIBFT_DIR)

clean:
	make -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(TARGET)
	rm -f $(LIBFT)

re: fclean all

.PHONY: all clean fclean re
