NAME = push_swap
BONUS_NAME = checker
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

BONUS_CFILES = ./bonus/checker_bonus.c ./bonus/get_next_line_bonus.c ./bonus/get_next_line_utils_bonus.c ./bonus/operations_additionals_bonus.c ./bonus/solve_bonus.c ./bonus/stack_bonus.c

SHARED_CFILES = input_utils.c input_validation.c validation_utils.c \
                parcer.c stack_init.c

OBJS = $(CFILES:.c=.o)
ALGO_OBJS = $(ALGOS:.c=.o)
BONUS_OBJS = $(BONUS_CFILES:.c=.o)
SHARED_OBJS = $(SHARED_CFILES:.c=.o)

%.o:%.c
	$(CC) $(CFLAGS)  -c $< -o $@ 

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS) $(ALGO_OBJS)
	$(CC) $(CFLAGS) $(ALGO_OBJS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

clean:
	make -C $(LIBFT_DIR) clean
	$(RM) $(OBJS) $(BONUS_OBJS) $(ALGO_OBJS)

fclean: clean
	$(RM) $(NAME) $(LIBFT) $(BONUS_NAME)
	

bonus: $(BONUS_NAME) 	

$(BONUS_NAME) : $(LIBFT) $(BONUS_OBJS) $(SHARED_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(SHARED_OBJS) $(LIBFT) -o $@

re: fclean all

.PHONY: all clean fclean re bonus
.SECONDARY: $(OBJS) $(ALGO_OBJS) $(BONUS_OBJS) $(SHARED_OBJS)
