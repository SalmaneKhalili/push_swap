/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/23 14:42:31 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static int	bench_total(t_bench *stats)
{
	return (stats->pa + stats->pb + stats->sa + stats->sb + stats->ss
		+ stats->ra + stats->rb + stats->rr + stats->rra + stats->rrb
		+ stats->rrr);
}

static void	put_count(char *label, int value)
{
}

static void	print_counts(t_bench *stats)
{
}

static void	print_disorder(double disorder)
{
}

void	print_bench(t_bench *stats)
{
}
