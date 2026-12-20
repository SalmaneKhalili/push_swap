/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>		+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by brancari          #+#    #+#             */
/*   Updated: 2026/12/19 12:00:00 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "stack.h"

static int	set_ranks(t_stack *a)
{
	int		*ranks;
	t_node	*x;
	t_node	*y;
	int		i;
	int		count;

	ranks = malloc(sizeof(int) * a->size);
	if (!ranks)
		return (-1);
	i = 0;
	x = a->top;
	while (x)
	{
		count = 0;
		y = a->top;
		while (y)
		{
			if (*(y->value) < *(x->value))
				count++;
			y = y->previous;
		}
		ranks[i++] = count;
		x = x->previous;
	}
	i = 0;
	x = a->top;
	while (x)
	{
		*(x->value) = ranks[i++];
		x = x->previous;
	}
	free(ranks);
	return (0);
}

static int	find_pos(t_stack *s, int lo, int hi)
{
	t_node	*node;
	int		pos;
	int		best_pos;
	int		best_cost;
	int		cost;

	node = s->top;
	pos = 0;
	best_pos = -1;
	best_cost = s->size + 1;
	while (node)
	{
		cost = pos;
		if (s->size - pos < cost)
			cost = s->size - pos;
		if (*(node->value) >= lo && *(node->value) < hi && cost < best_cost)
		{
			best_cost = cost;
			best_pos = pos;
		}
		pos++;
		node = node->previous;
	}
	return (best_pos);
}

static void	move_to_top(t_stack *s, int pos, char *name, t_bench *stats)
{
	if (pos <= s->size / 2)
	{
		while (pos-- > 0)
			rotate(s, name, stats);
	}
	else
	{
		pos = s->size - pos;
		while (pos-- > 0)
			reverse_rotate(s, name, stats);
	}
}

static void	push_chunks_to_b(t_stack *a, t_stack *b, t_bench *stats)
{
	int	n;
	int	chunk;
	int	lo;
	int	hi;
	int	k;

	n = a->size;
	chunk = 1;
	while (chunk * chunk < n)
		chunk++;
	lo = 0;
	while (lo < n)
	{
		hi = lo + chunk;
		if (hi > n)
			hi = n;
		k = lo;
		while (k < hi)
		{
			move_to_top(a, find_pos(a, lo, hi), "a", stats);
			push(a, b, "b", stats);
			k++;
		}
		lo = hi;
	}
}

void	medium_sort(t_stack *a, t_stack *b, t_bench *stats)
{
	int	target;

	if (!a || a->size <= 1)
		return ;
	if (set_ranks(a) < 0)
		return ;
	push_chunks_to_b(a, b, stats);
	target = b->size - 1;
	while (target >= 0)
	{
		move_to_top(b, find_pos(b, target, target + 1), "b", stats);
		push(b, a, "a", stats);
		target--;
	}
	if (stats)
	{
		stats->name = "Medium";
		stats->complexity = "O(n sqrt n)";
	}
}