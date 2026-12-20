/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 06:58:43 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/16 09:58:22 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "stack.h"
#include <stdio.h>

static void	set_value(t_stack *stack, int *value, int rank)
{
	if (stack->size == 0)
	{
		stack->bottom = stack->top;
	}
	else
		stack->top = stack->top->next;
	stack->top->value = value;
	stack->top->rank = rank;
	stack->size++;
}

void	push(t_stack *prmry, t_stack *scdry, char *id, t_bench *stats)
{
	int	*tmp;
	int	tmp_rank;

	if (prmry->size == 0)
		return ;
	tmp = prmry->top->value;
	tmp_rank = prmry->top->rank;
	prmry->top->value = NULL;
	prmry->size--;
	if (prmry->size == 0)
		prmry->bottom = prmry->top;
	else
		prmry->top = prmry->top->previous;
	set_value(scdry, tmp, tmp_rank);
	if (ft_strcmp(id, "a") == 0)
		stats->pa++;
	else
		stats->pb++;
	printf("p%s\n", id);
}

void	swap(t_stack *stck, char *id, t_bench *stats)
{
	int	*tmp;
	int	tmp_rank;

	if (stck->size < 2)
		return ;
	tmp = stck->top->value;
	stck->top->value = stck->top->previous->value;
	stck->top->previous->value = tmp;
	tmp_rank = stck->top->rank;
	stck->top->rank = stck->top->previous->rank;
	stck->top->previous->rank = tmp_rank;
	if (ft_strcmp(id, "a") == 0)
		stats->sa++;
	else if (ft_strcmp(id, "b") == 0)
		stats->sb++;
	if (ft_strcmp(id, "ss") != 0)
		printf("s%s\n", id);
}

void	rotate(t_stack *stck, char *id, t_bench *stats)
{
	t_node	*tmp;
	int		*tmp_val;
	int		tmp_rank;

	if (stck->size < 2)
		return ;
	tmp = stck->top;
	while (tmp != stck->bottom)
	{
		tmp_val = tmp->value;
		tmp->value = tmp->previous->value;
		tmp->previous->value = tmp_val;
		tmp_rank = tmp->rank;
		tmp->rank = tmp->previous->rank;
		tmp->previous->rank = tmp_rank;
		tmp = tmp->previous;
	}
	if (ft_strcmp(id, "a") == 0)
		stats->ra++;
	else if (ft_strcmp(id, "b") == 0)
		stats->rb++;
	if (ft_strcmp(id, "rr") != 0)
		printf("r%s\n", id);
}

void	reverse_rotate(t_stack *stck, char *id, t_bench *stats)
{
	int		*tmp_val;
	int		tmp_rank;
	t_node	*tmp;

	if (stck->size < 2)
		return ;
	tmp = stck->bottom;
	while (tmp != stck->top)
	{
		tmp_val = tmp->value;
		tmp->value = tmp->next->value;
		tmp->next->value = tmp_val;
		tmp_rank = tmp->rank;
		tmp->rank = tmp->next->rank;
		tmp->next->rank = tmp_rank;
		tmp = tmp->next;
	}
	if (ft_strcmp(id, "a") == 0)
		stats->rra++;
	else if (ft_strcmp(id, "b") == 0)
		stats->rrb++;
	if (ft_strcmp(id, "rrr") != 0)
		printf("rr%s\n", id);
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
