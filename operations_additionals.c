/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_additionals.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 13:09:51 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/24 09:19:23 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	add_rank(t_stack *a)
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

void	r_reverse_rotate(t_stack *a, t_stack *b, t_bench *stats)
{
	reverse_rotate(a, "rrr", stats);
	reverse_rotate(b, "rrr", stats);
	stats->rrr++;
	ft_printf("rrr\n");
}

void	r_rotate(t_stack *a, t_stack *b, t_bench *stats)
{
	rotate(a, "rr", stats);
	rotate(b, "rr", stats);
	stats->rr++;
	ft_printf("rr\n");
}

void	s_swap(t_stack *a, t_stack *b, t_bench *stats)
{
	swap(a, "ss", stats);
	swap(b, "ss", stats);
	stats->ss++;
	ft_printf("ss\n");
}

void	reverse_rotate(t_stack *stck, char *id, t_bench *stats)
{
	if (stck->size < 2)
		return ;
	stck->top = stck->top->previous;
	if (ft_strcmp(id, "a") == 0)
		stats->rra++;
	else if (ft_strcmp(id, "b") == 0)
		stats->rrb++;
	if (ft_strcmp(id, "rrr") != 0)
		ft_printf("rr%s\n", id);
}
