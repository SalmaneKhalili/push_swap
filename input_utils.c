/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 21:10:00 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/29 09:35:40 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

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
	if (i != 0)
		flags->has_flag = 1;
}

int	len_of(char **elems)
{
	int	len;

	len = 0;
	while (elems[len])
		len++;
	return (len);
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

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
