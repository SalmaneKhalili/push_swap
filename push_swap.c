/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:04:38 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/08 14:19:08 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parser.h"
#include <stdio.h>

/*
 * TODO:
 * Validate input.
 * convert flags into bitflags.
 * convert digit strings into integers.
 */

int	main(int ac, char **av)
{
	t_input	input;
	char	**flags;
	char	**digits;
	int		i;

	input.flags = NULL;
	input.digits = NULL;
	if (parser(&input, ac, av, count_args(ac, av)) == -1)
		return (1);
	flags = input.flags;
	digits = input.digits;
	i = 0;
	while (flags[i])
	{
		printf("%s ", flags[i++]);
	}
	printf("count = %d\n", i);
	i = 0;
	while (digits[i])
	{
		printf("%s ", digits[i++]);
	}
	printf("count = %d\n", i);
	free_all(&input);
	return (0);
}
