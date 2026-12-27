/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/26 10:39:49 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static	int	bench_total(t_bench *stats)
{
	return (stats->pa + stats->pb + stats->sa + stats->sb + stats->ss
		+ stats->ra + stats->rb + stats->rr + stats->rra + stats->rrb
		+ stats->rrr);
}

static void	put_count(char *label, int value)
{
	ft_putstrfd(label, 2);
	ft_putnbrfd(value, 2);
	ft_putcharfd(' ', 2);
}

static void	print_counts(t_bench *stats)
{
	ft_putstrfd("[bench] ", 2);
	put_count("sa:	", stats->sa);
	put_count("sb:	", stats->sb);
	put_count("ss:	", stats->ss);
	put_count("pa:	", stats->pa);
	put_count("pb:	", stats->pb);
	ft_putstrfd("\n[bench] ", 2);
	put_count("ra:	", stats->ra);
	put_count("rb:	", stats->rb);
	put_count("rr:	", stats->rr);
	put_count("rra:	", stats->rra);
	put_count("rrb:	", stats->rrb);
	put_count("rrr:	", stats->rrr);
}

static void	print_disorder(long disorder)
{
	ft_putnbrfd(disorder / 100, 2);
	ft_putcharfd('.', 2);
	if (disorder % 100 == 0)
		ft_putnbrfd(disorder % 100, 2);
	ft_putnbrfd(disorder % 100, 2);
	ft_putcharfd('%', 2);
}

void	print_bench(t_bench *stats)
{
	ft_putstrfd("[bench] disorder:	", 2);
	print_disorder(stats->disorder);
	ft_putcharfd('\n', 2);
	ft_putstrfd("[bench] strategy:	", 2);
	ft_putstrfd(stats->name, 2);
	ft_putstrfd(" / ", 2);
	ft_putstrfd(stats->complexity, 2);
	ft_putcharfd('\n', 2);
	ft_putstrfd("[bench] total_ops:	", 2);
	ft_putnbrfd(bench_total(stats), 2);
	ft_putcharfd('\n', 2);
	print_counts(stats);
	ft_putcharfd('\n', 2);
}
