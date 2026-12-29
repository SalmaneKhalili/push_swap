/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 06:52:38 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/29 10:11:54 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include "libft/libft.h"
# include "limits.h"
# include "stdlib.h"

typedef struct s_count
{
	int				flag_count;
	int				int_count;
}					t_count;

typedef struct s_input
{
	char			**flags;
	char			**digits;
}					t_input;

typedef struct s_flags
{
	int				simple;
	int				medium;
	int				complex;
	int				bench;
	int				has_flag;
}					t_flags;
typedef struct s_node
{
	struct s_node	*next;
	struct s_node	*previous;
	int				value;
	int				rank;
}					t_node;
typedef struct s_stack
{
	t_node			*top;
	int				size;
}					t_stack;
typedef struct s_bench
{
	int				pa;
	int				pb;
	int				sa;
	int				sb;
	int				ss;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				disorder;
	char			*name;
	char			*complexity;
}					t_bench;

void				three_sort(t_stack *a, t_stack *b, t_bench *stats);
int					is_ssorted(t_stack *a);
int					valid_input(t_input *arg);
int					ft_strcmp(char *s1, char *s2);
int					ft_atoi(const char *nptr);
long				ft_latoi(const char *nptr);
int					is_dup(char **nums);
int					parser(t_input *input, int ac, char **av, t_count count);
void				free_all(t_input *input);
t_count				count_args(int ac, char **av);
void				extract_flags(t_input *input, t_flags *flags);
int					len_of(char **elems);
int					ft_strcmp(char *s1, char *s2);
void				add_rank(t_stack *a);
int					init_stacks(t_stack *a, t_stack *b, t_input *input);
void				free_stack(t_stack *stack);
void				push(t_stack *prmry, t_stack *scdry, char *id,
						t_bench *stats);
void				swap(t_stack *stck, t_stack *b, char *id, t_bench *stats);
void				rotate(t_stack *stck, t_stack *b, char *id, t_bench *stats);
void				reverse_rotate(t_stack *stck, t_stack *b, char *id,
						t_bench *stats);
void				simple_sort(t_stack *a, t_stack *b, t_bench *stats);
void				medium_sort(t_stack *a, t_stack *b, t_bench *stats);
void				complex_sort(t_stack *a, t_stack *b, t_bench *stats);
void				adaptive_sort(t_stack *a, t_stack *b, t_bench *stats);
long				compute_disorder(t_stack *a);
void				print_bench(t_bench *stats);
int					how_far_from_top_min(t_stack *a);
void				five_sort(t_stack *a, t_stack *b, t_bench *stats);
int					ft_putcharfd(char c, int fd);
int					ft_putstrfd(char *str, int fd);
int					ft_putnbrfd(int nb, int fd);
void				s_swap(t_stack *a, t_stack *b, t_bench *stats);
void				r_reverse_rotate(t_stack *a, t_stack *b, t_bench *stats);
void				r_rotate(t_stack *a, t_stack *b, t_bench *stats);
void				reverse_rotate(t_stack *stck, t_stack *b, char *id,
						t_bench *stats);
#endif
