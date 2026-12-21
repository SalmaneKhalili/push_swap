/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:17:44 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/21 18:00:00 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

long	ft_latoi(const char *nptr)
{
	long	result;
	int		sign;

	result = 0;
	sign = 1;
	while ((*nptr >= 9 && *nptr <= 13) || *nptr == ' ')
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			sign = -1;
		nptr++;
	}
	while (*nptr >= '0' && *nptr <= '9')
	{
		if (sign == 1 && result > (LONG_MAX - (*nptr - '0')) / 10)
			return (LONG_MAX);
		if (sign == -1 && (-result) < (LONG_MIN + (*nptr - '0')) / 10)
			return (LONG_MIN);
		result = result * 10 + (*nptr - '0');
		nptr++;
	}
	return (result * sign);
}

int	is_sorted(char **nums)
{
	int	i;

	if (!nums)
		return (1);
	i = 0;
	while (nums[i] != NULL && nums[i + 1] != NULL)
	{
		if (ft_latoi(nums[i]) > ft_latoi(nums[i + 1]))
			return (0);
		i++;
	}
	return (1);
}

int	is_dup(char **nums)
{
	int	i;
	int	j;

	if (!nums)
		return (0);
	i = 0;
	while (nums[i])
	{
		j = i + 1;
		while (nums[j])
		{
			if (ft_latoi(nums[i]) == ft_latoi(nums[j]))
				return (-1);
			j++;
		}
		i++;
	}
	return (1);
}
