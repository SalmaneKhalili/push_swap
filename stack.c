/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 06:58:43 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/17 15:47:31 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	set_value(t_stack *stack, int *value)
{
	if (!stack || !stack->top)
		return ;
	if (stack->size > 0)
	{
		if (!stack->top->next)
			return ;
		stack->top = stack->top->next;
	}
	else
		stack->bottom = stack->top;
	stack->top->value = value;
	stack->size++;
}

void	push(t_stack *prmry, t_stack *scdry, char *id, t_bench *stats)
{
	int	*tmp;

	if (!prmry || !scdry || prmry->size == 0 || !prmry->top)
		return ;
	tmp = prmry->top->value;
	prmry->top->value = NULL;
	if (prmry->size > 1 && prmry->top->previous)
		prmry->top = prmry->top->previous;
	prmry->size--;
	if (prmry->size == 0)
		prmry->bottom = prmry->top;
	set_value(scdry, tmp);
	if (stats)
	{
		if (ft_strcmp(id, "a") == 0)
			stats->pa++;
		else if (ft_strcmp(id, "b") == 0)
			stats->pb++;
	}
	ft_printf("p%s\n", id);
}

void	swap(t_stack *stck, char *id, t_bench *stats)
{
	int *tmp;

	if (stck->size < 2)
		return ;
	tmp = stck->top->value;
	stck->top->value = stck->top->previous->value;
	stck-> top->previous->value = tmp;
	if (ft_strcmp(id, "a") == 0)
		stats->sa++;
	else if (ft_strcmp(id, "b") == 0)
		stats->sb++;
	if (ft_strcmp(id, "ss") != 0)
		ft_printf("s%s\n",id);
}

void	rotate(t_stack *stck, char *id, t_bench *stats)
{
	t_node	*tmp;
	int		*tmp_val;

	if (stck->size < 2)
		return ;
	tmp = stck->top;
	while (tmp != stck->bottom)
	{
		tmp_val = tmp->value;
		tmp->value = tmp->previous->value;
		tmp->previous->value = tmp_val;
		tmp = tmp->previous;
	}
	if (ft_strcmp(id, "a") == 0)
		stats->ra++;
	else if (ft_strcmp(id, "b") == 0) 
		stats->rb++;
	if (ft_strcmp(id, "rr") != 0)
		ft_printf("r%s\n",id);
}

void	reverse_rotate(t_stack *stck, char *id, t_bench *stats)
{
	int		*tmp_val;
	t_node	*tmp;
	
	if (stck->size < 2)
		return ;
	tmp = stck->bottom;
	while (tmp != stck->top)
	{
		tmp_val = tmp->value;
		tmp->value = tmp->next->value;
		tmp->next->value = tmp_val;
		tmp = tmp->next;
	}
	if (ft_strcmp(id , "a") == 0)
		stats->rra++;
	else if (ft_strcmp(id , "b") == 0)
		stats->rrb++;
	if (ft_strcmp(id,"rrr") != 0)
		ft_printf("rr%s\n",id);
}
