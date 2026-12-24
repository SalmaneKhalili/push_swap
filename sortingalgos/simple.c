/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/23 15:33:57 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../stack.h"

int	how_far_from_top_min(t_stack *a)
{
	int		min;
	t_node	*curr;
	int		count;
	int		i;

	min = INT_MAX;
	curr = a->top;
	i = 0;
	while (i < a->size)
	{
		if (curr->value < min)
			min = curr->value;
		curr = curr->next;
		i++;
	}
	curr = a->top;
	count = 0;
	while (curr->value != min)
	{
		curr = curr->next;
		count++;
	}
	return (count);
}

int	is_ssorted(t_stack *a)
{
	t_node	*cur;
	int		i;

	if (a->size < 2)
		return (1);
	cur = a->top;
	i = 0;
	while (i < a->size - 1)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
		i++;
	}
	return (1);
}

static void	sort(t_stack *a, t_stack *b, t_bench *stats)
{
	int	distance_to_top;
	int	i;

	while (a->size != 0)
	{
		if (is_ssorted(a))
			break ;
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
}

void	simple_sort(t_stack *a, t_stack *b, t_bench *stats)
{
	if (a->size == 3)
		three_sort(a, stats);
	else if (a->size == 5)
		five_sort(a, b, stats);
	else
		sort(a, b, stats);
	stats->name = "Simple";
	stats->complexity = "O(n^2)";
}
