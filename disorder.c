/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/13 23:45:00 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

/*
 * Counts inversions in stack order (top first). Walking next goes
 * bottom -> top, so j is above i: j before i in the stack.
 */
double	compute_disorder(t_stack *a)
{
	t_node	*i;
	t_node	*j;
	int		mistakes;
	int		pairs;

	mistakes = 0;
	pairs = 0;
	i = a->bottom;
	while (i)
	{
		j = i->next;
		while (j)
		{
			pairs++;
			if (*(j->value) > *(i->value))
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	return ((double)mistakes / (double)pairs);
}
