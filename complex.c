/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/13 23:45:00 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	complex_sort(t_stack *a, t_stack *b, t_bench *stats)
{
	(void)a;
	(void)b;
	stats->name = "Complex";
	stats->complexity = "O(n log n)";
}
