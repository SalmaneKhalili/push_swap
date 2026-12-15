/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 06:52:38 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/15 13:05:46 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include "libft.h"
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
}					t_bench;
void				push(t_stack *prmry, t_stack *scdry, char *id,
						t_bench *stats);
void				swap(t_stack *stck, char *id, t_bench *stats);
void				rotate(t_stack *stck, char *id, t_bench *stats);
void				reverse_rotate(t_stack *stck, char *id, t_bench *stats);

#endif
