/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 10:06:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/29 10:06:00 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "../stack.h"

void	push_bonus(t_stack *from, t_stack *to);
void	swap_bonus(t_stack *stack);
void	rotate_bonus(t_stack *stack);
void	reverse_rotate_bonus(t_stack *stack);
void	s_swap_bonus(t_stack *a, t_stack *b);
void	r_rotate_bonus(t_stack *a, t_stack *b);
void	r_reverse_rotate_bonus(t_stack *a, t_stack *b);
void	add_rank_bonus(t_stack *a);
int		is_sorted_bonus(t_stack *a);
int		do_op(char *op, t_stack *a, t_stack *b);
int		solve(t_stack *a, t_stack *b);

#endif
