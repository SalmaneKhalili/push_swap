/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 06:52:38 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/17 15:41:54 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include "libft.h"
# include "parser.h"
#include "limits.h"

typedef struct s_node
{
	struct s_node	*next;
	struct s_node	*previous;
	int				*value;
}					t_node;
typedef struct s_stack
{
	t_node			*top;
	t_node			*bottom;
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
	double			disorder;
	char			*name;
	char			*complexity;
}					t_bench;

int					init_stacks(t_stack *a, t_stack *b, t_input *input);
void				free_stack(t_stack *stack);
void				push(t_stack *prmry, t_stack *scdry, char *id,
						t_bench *stats);
void				swap(t_stack *stck, char *id, t_bench *stats);
void				rotate(t_stack *stck, char *id, t_bench *stats);
void				reverse_rotate(t_stack *stck, char *id, t_bench *stats);
void				simple_sort(t_stack *a, t_stack *b, t_bench *stats);
void				medium_sort(t_stack *a, t_stack *b, t_bench *stats);
void				complex_sort(t_stack *a, t_stack *b, t_bench *stats);
void				adaptive_sort(t_stack *a, t_stack *b, t_bench *stats);
double				compute_disorder(t_stack *a);
void				print_bench(t_bench *stats);

#endif
