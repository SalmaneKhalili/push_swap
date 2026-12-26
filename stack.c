/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 06:58:43 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/26 10:22:50 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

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

void	push(t_stack *prmry, t_stack *scdry, char *id, t_bench *stats)
{
	if (prmry->size == 0)
		return ;
	add_top(scdry, pop(prmry));
	if (ft_strcmp(id, "a") == 0)
		stats->pa++;
	else
		stats->pb++;
	if (ft_printf("p%s\n", id) == -1)
	{
		ft_putstrfd("Error\n", 2);
		free_stack(prmry);
		free_stack(scdry);
		exit(1);
	}
}

void	swap(t_stack *stck, t_stack *scdry, char *id, t_bench *stats)
{
	t_node	*first;
	t_node	*second;

	if (stck->size < 2)
		return ;
	first = pop(stck);
	second = pop(stck);
	add_top(stck, first);
	add_top(stck, second);
	if (ft_strcmp(id, "a") == 0)
		stats->sa++;
	else if (ft_strcmp(id, "b") == 0)
		stats->sb++;
	if (ft_strcmp(id, "ss") != 0)
	{
		if (ft_printf("s%s\n", id) == -1)
		{
			ft_putstrfd("Error\n", 2);
			free_stack(stck);
			free_stack(scdry);
			exit(1);
		}
	}
}

void	rotate(t_stack *stck, t_stack *scdry, char *id, t_bench *stats)
{
	if (stck->size < 2)
		return ;
	stck->top = stck->top->next;
	if (ft_strcmp(id, "a") == 0)
		stats->ra++;
	else if (ft_strcmp(id, "b") == 0)
		stats->rb++;
	if (ft_strcmp(id, "rr") != 0)
	{
		if (ft_printf("r%s\n", id) == -1)
		{
			ft_putstrfd("Error\n", 2);
			free_stack(stck);
			free_stack(scdry);
			exit(1);
		}
	}
}
