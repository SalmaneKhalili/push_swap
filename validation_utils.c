/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:17:44 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/20 13:07:44 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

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
