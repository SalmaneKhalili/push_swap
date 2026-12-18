/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:17:44 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/16 09:22:25 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "input_validation.h"

// int	ft_strcmp(char *s1, char *s2)
// {
// 	int	i;
//
// 	i = 0;
// 	while (s1[i] && s2[i] && s1[i] == s2[i])
// 	{
// 		i++;
// 	}
// 	return (s1[i] - s2[i]);
// }

// int	ft_atoi(const char *nptr)
// {
// 	int		sign;
// 	long	res;
// 	int		i;
//
// 	i = 0;
// 	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == ' ')
// 	{
// 		i++;
// 	}
// 	sign = 1;
// 	if (nptr[i] == '-' || nptr[i] == '+')
// 	{
// 		if (nptr[i] == '-')
// 		{
// 			sign = -1;
// 		}
// 		i++;
// 	}
// 	res = 0;
// 	while (nptr[i] >= '0' && nptr[i] <= '9')
// 	{
// 		res = res * 10 + nptr[i] - '0';
// 		i++;
// 	}
// 	return (res * sign);
// }

int	is_sorted(char **nums)
{
	int i;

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
