/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/22 17:48:46 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../stack.h"

void	adaptive_sort(t_stack *a, t_stack *b, t_bench *stats)
{
	if (stats->disorder < 0.2)
	{
		simple_sort(a, b, stats);
		stats->complexity = "O(n^2)";
	}
	else if (stats->disorder < 0.5)
	{
		medium_sort(a, b, stats);
		stats->complexity = "O(n sqrt n)";
	}
	else
	{
		complex_sort(a, b, stats);
		stats->complexity = "O(n log n)";
	}
	stats->name = "Adaptive";
}
