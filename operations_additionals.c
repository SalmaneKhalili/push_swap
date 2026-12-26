/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_additionals.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 13:09:51 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/26 10:20:01 by brancari         ###   ########.fr       */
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
	reverse_rotate(a, b, "rrr", stats);
	reverse_rotate(b, b, "rrr", stats);
	stats->rrr++;
	if (ft_printf("rrr\n") == -1)
	{
		ft_putstrfd("Error\n", 2);
		free_stack(a);
		free_stack(b);
		exit(1);
	}
}

void	r_rotate(t_stack *a, t_stack *b, t_bench *stats)
{
	rotate(a, b, "rr", stats);
	rotate(b, b, "rr", stats);
	stats->rr++;
	if (ft_printf("rr\n") == -1)
	{
		ft_putstrfd("Error\n", 2);
		free_stack(a);
		free_stack(b);
		exit(1);
	}
}

void	s_swap(t_stack *a, t_stack *b, t_bench *stats)
{
	swap(a, b, "ss", stats);
	swap(b, b, "ss", stats);
	stats->ss++;
	if (ft_printf("ss\n") == -1)
	{
		ft_putstrfd("Error\n", 2);
		free_stack(a);
		free_stack(b);
		exit(1);
	}
}

void	reverse_rotate(t_stack *stck, t_stack *b, char *id, t_bench *stats)
{
	if (stck->size < 2)
		return ;
	stck->top = stck->top->previous;
	if (ft_strcmp(id, "a") == 0)
		stats->rra++;
	else if (ft_strcmp(id, "b") == 0)
		stats->rrb++;
	if (ft_strcmp(id, "rrr") != 0)
	{
		if (ft_printf("rr%s\n", id) == -1)
		{
			ft_putstrfd("Error\n", 2);
			free_stack(stck);
			free_stack(b);
			exit(1);
		}
	}
}
