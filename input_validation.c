/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:01:42 by brancari          #+#    #+#             */
/*   Updated: 2026/12/17 16:09:09 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "input_validation.h"
#include "libft.h"
#include "parser.h"


static int	valid_number(char **s)
{
	int	i;
	int	j;

	i = 0;
	while (s[i] != NULL)
	{
		if (s[i][0] == '\0')
			return (0);
		j = 0;
		if (s[i][j] == '-' || s[i][j] == '+')
			j++;
		if (s[i][j] == '\0')
			return (0);
		while (s[i][j])
		{
			if (!ft_isdigit(s[i][j]))
				return (0);
			j++;
		}
		if (ft_latoi(s[i]) > INT_MAX || ft_latoi(s[i]) < INT_MIN)
			return (0);
		i++;
	}
	return (1);
}

static int	is_algo(char *flag)
{
	return (ft_strcmp(flag, "--simple") == 0
		|| ft_strcmp(flag, "--medium") == 0
		|| ft_strcmp(flag, "--complex") == 0
		|| ft_strcmp(flag, "--adaptive") == 0);
}

static int	flags_count(char **flags)
{
	int	count;

	count = 0;
	while (flags[count] != NULL)
		count++;
	return (count);
}

static int	check_flags(char **flags)
{
	int	i;
	int	algos;
    int count;

    count = flags_count(flags);
	if (count > 2)
		return (-1);
	if (count == 2 && ft_strcmp(flags[0], flags[1]) == 0)
		return (-1);
	i = 0;
	algos = 0;
	while (flags[i] != NULL)
	{
		if (is_algo(flags[i]))
			algos++;
		else if (ft_strcmp("--bench", flags[i]) != 0)
			return (-1);
		i++;
	}
	if (algos > 1)
		return (-1);
	return (0);
}

int	valid_input(t_input *arg)
{
	if (!arg || !arg->digits || !arg->digits[0])
		return (-1);
	if (arg->flags && check_flags(arg->flags) == -1)
		return (-1);
	if (!valid_number(arg->digits))
		return (-1);	
	if (is_dup(arg->digits) == -1)
		return (-1);
	if (is_sorted(arg->digits))
		return (0);
	return (2);
}
