/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:04:38 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/29 10:06:00 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	run(t_input *input)
{
	t_flags	flags;
	t_stack	a;
	t_stack	b;
	int		status;

	flags = (t_flags){0};
	extract_flags(input, &flags);
	if (flags.has_flag || init_stacks(&a, &b, input) == -1)
	{
		ft_putstr_fd("Error\n", 2);
		free_all(input);
		return (1);
	}
	free_all(input);
	status = solve(&a, &b);
	if (status == -1)
		ft_putstr_fd("Error\n", 2);
	else if (b.size == 0 && is_sorted_bonus(&a))
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	free_stack(&a);
	free_stack(&b);
	return (status == -1);
}

int	main(int ac, char **av)
{
	t_input	input;
	int		status;

	if (ac < 2)
		return (0);
	if (parser(&input, ac, av, count_args(ac, av)) == -1)
		return (1);
	status = valid_input(&input);
	if (status == -1)
	{
		ft_putstr_fd("Error\n", 2);
		free_all(&input);
		status = 1;
	}
	else
		status = run(&input);
	return (status);
}
