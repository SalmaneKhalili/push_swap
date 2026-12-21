/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/20 14:13:30 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "stdio.h"

int	how_far_from_top_min(t_stack *a)
{
	int		min;
	t_node	*top;
	t_node	*curr;
	int		count;

	min = INT_MAX;
	top = a->top;
	curr = top;
	while (curr != NULL)
	{
		if (*(curr->value) < min)
			min = *(curr->value);
		curr = curr->previous;
	}
	curr = top;
	count = 0;
	while (*(curr->value) != min)
	{
		curr = curr->previous;
		count++;
	}
	return (count);
}

void	simple_sort(t_stack *a, t_stack *b, t_bench *stats)
{
	int	distance_to_top;
	int	i;

	while (a->size != 0)
	{
		distance_to_top = how_far_from_top_min(a);
		i = 0;
		if (distance_to_top > a->size - distance_to_top)
			while (i++ < a->size - distance_to_top)
				reverse_rotate(a, "a", stats);
		else
			while (i++ < distance_to_top)
				rotate(a, "a", stats);
		push(a, b, "b", stats);
	}
	while (b->size != 0)
	{
		push(b, a, "a", stats);
	}
	stats->name = "Simple";
	stats->complexity = "O(n^2)";
}
