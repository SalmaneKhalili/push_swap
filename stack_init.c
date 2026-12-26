/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 22:05:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/26 14:44:11 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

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

int	init_stacks(t_stack *a, t_stack *b, t_input *input)
{
	t_node	*node;
	int		i;

	*a = (t_stack){0};
	*b = (t_stack){0};
	i = len_of(input->digits) - 1;
	while (i >= 0)
	{
		node = malloc(sizeof(t_node));
		if (!node)
		{
			free_stack(a);
			free_stack(b);
			return (-1);
		}
		node->value = ft_atoi(input->digits[i]);
		node->rank = 0;
		add_top(a, node);
		i--;
	}
	return (0);
}

void	free_stack(t_stack *stack)
{
	t_node	*node;
	t_node	*next;
	int		i;

	if (!stack)
		return ;
	node = stack->top;
	i = 0;
	while (i < stack->size)
	{
		next = node->next;
		free(node);
		node = next;
		i++;
	}
	stack->top = NULL;
	stack->size = 0;
}
