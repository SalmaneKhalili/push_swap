/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   butterfly.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 11:39:50 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/23 14:13:56 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../stack.h"

void	five_sort(t_stack *a, t_stack *b, t_bench *stats)
{
	int	distance_to_top;
	int	i;
	int	j;

	j = 0;
	while (j++ < 2)
	{
		i = 0;
		distance_to_top = how_far_from_top_min(a);
		if (distance_to_top > a->size - distance_to_top)
			while (i++ < a->size - distance_to_top)
				reverse_rotate(a, "a", stats);
		else
			while (i++ < distance_to_top)
				rotate(a, "a", stats);
		push(a, b, "b", stats);
	}
	three_sort(a, stats);
	push(b, a, "a", stats);
	push(b, a, "a", stats);
}

void	three_sort(t_stack *a, t_bench *stats)
{
	int	x;
	int	y;
	int	z;

	x = a->top->value;
	y = a->top->next->value;
	z = a->top->previous->value;
	if (x > y && x > z)
		rotate(a, "a", stats);
	else if (y > x && y > z)
		reverse_rotate(a, "a", stats);
	if (a->top->value > a->top->next->value)
		swap(a, "a", stats);
}
