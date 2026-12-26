/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 21:10:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/25 14:35:25 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

/*
 * Reads the parsed flags and turns the ones that are present into
 * bitflags inside the t_flags struct.
 */
void	extract_flags(t_input *input, t_flags *flags)
{
	int	i;

	i = 0;
	while (input->flags && input->flags[i])
	{
		if (!ft_strcmp(input->flags[i], "--bench"))
			flags->bench = 1;
		else if (!ft_strcmp(input->flags[i], "--simple"))
			flags->simple = 1;
		else if (!ft_strcmp(input->flags[i], "--medium"))
			flags->medium = 1;
		else if (!ft_strcmp(input->flags[i], "--complex"))
			flags->complex = 1;
		i++;
	}
}

/* Counts the elements of a NULL-terminated array of strings. */
int	len_of(char **elems)
{
	int	len;

	len = 0;
	while (elems[len])
		len++;
	return (len);
}
//
// int	ft_atoi(const char *nptr)
// {
// 	int		sign;
// 	long	res;
// 	int		i;
//
// 	i = 0;
// 	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == ' ')
// 		i++;
// 	sign = 1;
// 	if (nptr[i] == '-' || nptr[i] == '+')
// 	{
// 		if (nptr[i] == '-')
// 			sign = -1;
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

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

/* Frees both parsed arrays and resets them so input can't be freed twice. */
void	free_all(t_input *input)
{
	int	i;

	if (!input)
		return ;
	i = 0;
	while (input->flags && input->flags[i])
	{
		free(input->flags[i]);
		i++;
	}
	free(input->flags);
	i = 0;
	while (input->digits && input->digits[i])
	{
		free(input->digits[i]);
		i++;
	}
	free(input->digits);
	input->flags = NULL;
	input->digits = NULL;
}
