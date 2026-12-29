/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 06:58:43 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/29 10:06:00 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static t_node	*pop(t_stack *stack)
{
	t_node	*node;

	node = stack->top;
	if (!node)
		return (NULL);
	if (stack->size == 1)
		stack->top = NULL;
	else
	{
		node->previous->next = node->next;
		node->next->previous = node->previous;
		stack->top = node->next;
	}
	stack->size--;
	return (node);
}

static void	add_top(t_stack *stack, t_node *node)
{
	if (!stack->top)
	{
		node->next = node;
		node->previous = node;
	}
	else
	{
		node->next = stack->top;
		node->previous = stack->top->previous;
		stack->top->previous->next = node;
		stack->top->previous = node;
	}
	stack->top = node;
	stack->size++;
}

void	push_bonus(t_stack *from, t_stack *to)
{
	if (from->size == 0)
		return ;
	add_top(to, pop(from));
}

void	swap_bonus(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (stack->size < 2)
		return ;
	first = pop(stack);
	second = pop(stack);
	add_top(stack, first);
	add_top(stack, second);
}

void	rotate_bonus(t_stack *stack)
{
	if (stack->size > 1)
		stack->top = stack->top->next;
}
