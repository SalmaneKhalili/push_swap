/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:01:42 by brancari          #+#    #+#             */
/*   Updated: 2026/12/13 13:40:03 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "input_validation.h"
#include "libft.h"
#include "parser.h"

int	is_sorted(char **nums)
{
	int	i;

	if (!nums)
		return (1);
	i = 0;
	while (nums[i] != NULL && nums[i + 1] != NULL)
	{
		if (ft_atoi(nums[i]) > ft_atoi(nums[i + 1]))
			return (0);
		i++;
	}
	return (1);
}

static int	valid_number(char *s)
{
	int	i;

	if (!s || s[0] == '\0')
		return (0);
	i = 0;
	if (s[i] == '-' || s[i] == '+')
	{
		i++;
		if (s[i] == '\0')
			return (0);
	}
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (0);
		i++;
	}
	return (1);
}

static int	valid_flag(char *flag)
{
	if (ft_strcmp(flag, "--simple") == 0 || ft_strcmp(flag, "--medium") == 0
		|| ft_strcmp(flag, "--complex") == 0 || ft_strcmp(flag,
			"--adaptive") == 0 || ft_strcmp(flag, "--bench") == 0)
	{
		return (0);
	}
	return (1);
}

int	valid_input(t_input *arg)
{
	int	i;

	if (!arg || !arg->digits || !arg->digits[0])
		return (-1);
	i = 0;
	while (arg->flags && arg->flags[i])
	{
		if (valid_flag(arg->flags[i]))
			return (-1);
		i++;
	}
	if (i > 2 || (i == 2 && !ft_strcmp(arg->flags[0], arg->flags[1])))
		return (-1);
	i = -1;
	while (arg->digits[++i])
	{
		if (!valid_number(arg->digits[i]))
			return (-1);
	}
	if (is_sorted(arg->digits))
		return (0);
	return (2);
}
