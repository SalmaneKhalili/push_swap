/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/26 16:17:09 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

/* Counts inversions in stack order, from top to bottom. */
void	count_pairs(int size, t_node *curr, int *pairs, long *mistakes)
{
	int		i;
	int		j;
	t_node	*next;

	i = 0;
	j = 0;
	while (i < size - 1)
	{
		j = i + 1;
		next = curr->next;
		while (j < size)
		{
			(*pairs) += 1;
			if (curr->value > next->value)
				*mistakes += 1;
			next = next->next;
			j++;
		}
		curr = curr->next;
		i++;
	}
}

long	compute_disorder(t_stack *a)
{
	int		pairs;
	long	mistakes;
	t_node	*curr;

	if (!a || !a->top || a->size <= 1)
		return (0);
	pairs = 0;
	mistakes = 0;
	curr = a->top;
	count_pairs(a->size, curr, &pairs, &mistakes);
	return ((mistakes * 10000) / pairs);
}
