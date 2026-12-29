/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_additionals_bonus.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 13:09:51 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/29 10:06:09 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	is_sorted_bonus(t_stack *a)
{
	t_node	*node;
	int		i;

	node = a->top;
	i = 0;
	while (i < a->size - 1)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
		i++;
	}
	return (1);
}

void	add_rank_bonus(t_stack *a)
{
	t_node	*cur;
	t_node	*other;
	int		i;
	int		j;

	cur = a->top;
	i = 0;
	while (i < a->size)
	{
		cur->rank = 0;
		other = a->top;
		j = 0;
		while (j < a->size)
		{
			if (other->value < cur->value)
				cur->rank++;
			other = other->next;
			j++;
		}
		cur = cur->next;
		i++;
	}
}

void	r_reverse_rotate_bonus(t_stack *a, t_stack *b)
{
	reverse_rotate_bonus(a);
	reverse_rotate_bonus(b);
}

void	r_rotate_bonus(t_stack *a, t_stack *b)
{
	rotate_bonus(a);
	rotate_bonus(b);
}

void	s_swap_bonus(t_stack *a, t_stack *b)
{
	swap_bonus(a);
	swap_bonus(b);
}
