/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 22:05:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/18 13:22:33 by salmane          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "input_validation.h"
#include "stack.h"
#include <stdlib.h>

static t_node	*add_node(t_stack *stack)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->next = NULL;
	node->previous = NULL;
	node->value = NULL;
	node->rank = 0;
	if (!stack->bottom)
		stack->bottom = node;
	else
	{
		stack->top->next = node;
		node->previous = stack->top;
	}
	stack->top = node;
	return (node);
}

/*
 * Allocates size empty nodes and chains them from bottom to top.
 * Pushing never moves a node, it only moves a value, so both stacks
 * need their own chain of nodes up front.
 */
static int	build_stack(t_stack *stack, int size)
{
	t_node	*node;
	int		i;

	*stack = (t_stack){0};
	i = 0;
	while (i < size)
	{
		node = add_node(stack);
		if (!node)
			return (free_stack(stack), -1);
		i++;
	}
	if (stack->bottom)
	{
		stack->bottom->previous = NULL;
		stack->top = stack->bottom;
	}
	return (0);
}

static int	fill_values(t_stack *stack, t_input *input)
{
	t_node	*node;
	int		i;

	node = stack->bottom;
	i = len_of(input->digits);
	while (i > 0)
	{
		i--;
		node->value = malloc(sizeof(int));
		if (!node->value)
			return (-1);
		*(node->value) = ft_atoi(input->digits[i]);
		stack->top = node;
		node = node->next;
	}
	stack->size = len_of(input->digits);
	return (0);
}

int	init_stacks(t_stack *a, t_stack *b, t_input *input)
{
	int	size;

	size = len_of(input->digits);
	if (build_stack(a, size) == -1)
		return (-1);
	if (build_stack(b, size) == -1)
	{
		free_stack(a);
		return (-1);
	}
	if (fill_values(a, input) == -1)
	{
		free_stack(a);
		free_stack(b);
		return (-1);
	}
	return (0);
}

void	free_stack(t_stack *stack)
{
	t_node	*node;
	t_node	*next;

	if (!stack)
		return ;
	node = stack->bottom;
	while (node)
	{
		next = node->next;
		free(node->value);
		free(node);
		node = next;
	}
	stack->top = NULL;
	stack->bottom = NULL;
	stack->size = 0;
}
