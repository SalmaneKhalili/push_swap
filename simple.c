/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/17 15:38:16 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

int	steps_to_be_top(t_stack *a)
{
	int		min_val;
	t_node	*top;
	t_node	*curr;
	int		count;

	if (!a->top)
		return 0;
	min_val = INT_MAX;
	top = a->top;
	curr = top;
	while (curr != NULL)
	{
		if (*(curr->value) < min_val)
			min_val = *(curr->value);
		curr = curr->previous;
	}
	curr = top;
	count = 0;
	while (*(curr->value) != min_val)
	{
		curr = curr->previous;
		count++;
	}
	return (count);
}
void	simple_sort(t_stack *a, t_stack *b, t_bench *stats)
{
	int	count;
	int	i;

	if (!a && !b)
		return ;
	while (a->size != 0)
	{
		count = steps_to_be_top(a);
		i = 0;
		if (count > a->size - count)
			while (i++ < a->size - count)
				reverse_rotate(a,"a", stats);
		else
			while (i++ < count)
				rotate(a, "a", stats);
		push(a, b, "b", stats);
	}
	while (b->size != 0)
		push(b, a, "a", stats);

	stats->name = "Simple";
	stats->complexity = "O(n^2)";
}
