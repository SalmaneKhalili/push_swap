/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:04:38 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/22 10:43:35 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	solve(t_stack *a, t_stack *b, t_flags *flags, t_bench *stats)
{
	stats->disorder = compute_disorder(a);
	if (flags->simple)
		simple_sort(a, b, stats);
	else if (flags->medium)
		medium_sort(a, b, stats);
	else if (flags->complex)
		complex_sort(a, b, stats);
	else
		adaptive_sort(a, b, stats);
	if (flags->bench)
		print_bench(stats);
}

static int	run(t_input *input)
{
	t_flags	flags;
	t_stack	a;
	t_stack	b;
	t_bench	stats;

	flags = (t_flags){0};
	extract_flags(input, &flags);
	if (init_stacks(&a, &b, input) == -1)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	stats = (t_bench){0};
	solve(&a, &b, &flags, &stats);
	free_stack(&a);
	free_stack(&b);
	return (0);
}

void	init_stats(t_bench *stats)
{
	stats->name = "Simple";
	stats->complexity = "O(n^2)";
	stats->disorder = 0.0;
	stats->pa = 0;
	stats->pb = 0;
	stats->sa = 0;
	stats->sb = 0;
	stats->ss = 0;
	stats->ra = 0;
	stats->rb = 0;
	stats->rr = 0;
	stats->rra = 0;
	stats->rrb = 0;
	stats->rrr = 0;
}

int	main(int ac, char **av)
{
	t_input	input;
	int		status;
	t_bench	stats;

	if (ac < 2)
		return (0);
	if (parser(&input, ac, av, count_args(ac, av)) == -1)
		return (1);
	status = valid_input(&input);
	if (status == 0)
	{
		free_all(&input);
		init_stats(&stats);
		print_bench(&stats);
		return (0);
	}
	if (status == -1)
	{
		ft_putstr_fd("Error\n", 2);
		status = 1;
	}
	else
		status = run(&input);
	free_all(&input);
	return (status);
}
