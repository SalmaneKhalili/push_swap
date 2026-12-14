/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 06:58:43 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/13 11:42:34 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	set_value(t_stack *stack, int *value)
{
	if (stack->size == 0)
		stack->bottom = stack->top;
	else
		stack->top = stack->top->next;
	stack->top->value = value;
	stack->size++;
}

void	push(t_stack *prmry, t_stack *scdry, char id, t_bench *stats)
{
	int	*tmp;

	if (prmry->size == 0)
		return ;
	tmp = prmry->top->value;
	prmry->top->value = NULL;
	prmry->top = prmry->top->previous;
	prmry->size--;
	if (prmry->size == 0)
		prmry->bottom = prmry->top;
	set_value(scdry, tmp);
	if (id == 'a')
		stats->pa++;
	else
		stats->pb++;
	ft_printf("p%c\n", id);
}

void	swap(t_stack *stck, char id, t_bench *stats)
{
	int *tmp;

	if (stck->size < 2)
		return ;
	tmp = stck->top->value;
	stck->top->value = stck->top->next->value;
	stck->top->next->value = tmp;
	if (id == 'a')
		stats->sa++;
	else
		stats->sb++;
	ft_printf("s%c\n",id);
}

void	rotate(t_stack *stck, char id, t_bench *stats)
{
	int *tmp;

	if (stck->size < 2)
		return ;
	tmp = stck->top->value;
	stck->top->value = stck->bottom->value;
	stck->bottom->value = tmp;
	if (id == 'a')
		stats->ra++;
	else
		stats->rb++;
	ft_printf("r%c\n",id);
}

void	reverse_rotate(t_stack *stck, char id, t_bench *stats)
{
	int *tmp;

	if (stck->size < 2)
		return ;
	tmp = stck->bottom->value;
	stck->bottom->value = stck->top->value;
	stck->top->value = tmp;
	if (id == 'a')
		stats->rra++;
	else
		stats->rrb++;
	ft_printf("rr%c\n",id);
}