/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_additionals.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 13:09:51 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/20 13:14:15 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include <stdio.h>

void	add_rank(t_stack *a)
{
	t_node	*cur;
	t_node	*other;

	cur = a->bottom;
	while (cur)
	{
		cur->rank = 0;
		other = a->bottom;
		while (other)
		{
			if (*(other->value) < *(cur->value))
				cur->rank++;
			other = other->next;
		}
		cur = cur->next;
	}
}

void	r_reverse_rotate(t_stack *a, t_stack *b, t_bench *stats)
{
	reverse_rotate(a, "rrr", stats);
	reverse_rotate(b, "rrr", stats);
	stats->rrr++;
	printf("rrr\n");
}

void	r_rotate(t_stack *a, t_stack *b, t_bench *stats)
{
	rotate(a, "rr", stats);
	rotate(b, "rr", stats);
	stats->rr++;
	printf("rr\n");
}

void	s_swap(t_stack *a, t_stack *b, t_bench *stats)
{
	swap(a, "ss", stats);
	swap(b, "ss", stats);
	stats->ss++;
	printf("ss\n");
}
