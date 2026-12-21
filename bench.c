/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:45:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/18 09:27:58 by brancari         ###   ########.fr       */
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
	ft_putstr_fd(label, 2);
	ft_putnbr_fd(value, 2);
	ft_putstr_fd(" ", 2);
}

static void	print_counts(t_bench *stats)
{
	put_count("sa:	", stats->sa);
	put_count("sb:	", stats->sb);
	put_count("ss:	", stats->ss);
	put_count("pa:	", stats->pa);
	put_count("pb:	", stats->pb);
	ft_putstr_fd("\n", 1);
	ft_putstr_fd("[bench] ", 2);
	put_count("ra:	", stats->ra);
	put_count("rb:	", stats->rb);
	put_count("rr:	", stats->rr);
	put_count("rra:	", stats->rra);
	put_count("rrb:	", stats->rrb);
	put_count("rrr:	", stats->rrr);
	ft_putstr_fd("\n", 2);
}

static void	print_disorder(double disorder)
{
	int	scaled;

	scaled = (int)(disorder * 10000.0 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(scaled / 100, 2);
	ft_putstr_fd(".", 2);
	if (scaled % 100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(scaled % 100, 2);
	ft_putstr_fd("%\n", 2);
}

void	print_bench(t_bench *stats)
{
	print_disorder(stats->disorder);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(stats->name, 2);
	ft_putstr_fd(" (", 2);
	ft_putstr_fd(stats->complexity, 2);
	ft_putstr_fd(")\n[bench] total ops: ", 2);
	ft_putnbr_fd(bench_total(stats), 2);
	ft_putstr_fd("\n[bench] ", 2);
	print_counts(stats);
}
