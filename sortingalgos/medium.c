/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/26 10:13:08 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../stack.h"

static int	ft_isqrt(int n)
{
	int	r;

	r = 0;
	while ((r + 1) * (r + 1) <= n)
		r++;
	return (r);
}

static int	how_far_from_top(t_stack *s, int target)
{
	t_node	*curr;
	int		count;

	curr = s->top;
	count = 0;
	while (count < s->size && curr->rank != target)
	{
		curr = curr->next;
		count++;
	}
	return (count);
}

static void	bring_to_top(t_stack *s, t_stack *b, char *name, t_bench *st)
{
	int	i;
	int	dist;

	dist = how_far_from_top(s, s->size -1);
	i = 0;
	if (dist <= s->size / 2)
		while (i++ < dist)
			rotate(s, b, name, st);
	else
		while (i++ < s->size - dist)
			reverse_rotate(s, b, name, st);
}

static void	push_chunks(t_stack *a, t_stack *b, t_bench *st, int k)
{
	int	i;

	i = 0;
	while (a->size > 0)
	{
		if (a->top->rank <= i)
		{
			push(a, b, "b", st);
			if (b->size > 1)
				rotate(b, a, "b", st);
			i++;
		}
		else if (a->top->rank <= i + k)
		{
			push(a, b, "b", st);
			i++;
		}
		else
			rotate(a, b, "a", st);
	}
}

void	medium_sort(t_stack *a, t_stack *b, t_bench *stats)
{
	if (!is_ssorted(a))
	{
		if (a->size == 3)
			three_sort(a, b, stats);
		else if (a->size == 5)
		{
			five_sort(a, b, stats);
		}
		else
		{
			add_rank(a);
			push_chunks(a, b, stats, ft_isqrt(a->size) * 3 / 2 + 1);
			while (b->size > 0)
			{
				bring_to_top(b, a, "b", stats);
				push(b, a, "a", stats);
			}
		}
	}
	stats->name = "Medium";
	stats->complexity = "O(n*sqrt(n))";
}
