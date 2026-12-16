/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcer.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 13:46:38 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/09 11:46:43 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "parser.h"
#include <stdlib.h>

static int	parse_arg(t_input *input, char *arg, int *idx_flag, int *idx_dig)
{
	int		j;
	char	**words;

	words = ft_split(arg, ' ');
	if (!words)
		return (-1);
	j = 0;
	while (words[j])
	{
		if (words[j][0] == '-' && words[j][1] == '-')
			input->flags[(*idx_flag)++] = words[j];
		else
			input->digits[(*idx_dig)++] = words[j];
		j++;
	}
	free(words);
	return (0);
}

static t_count	count_words(char *str)
{
	static t_count	count;
	int				i;

	i = 0;
	count = (t_count){0};
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (!str[i])
			break ;
		if (str[i] == '-' && str[i + 1] == '-')
			count.flag_count++;
		else
			count.int_count++;
		while (str[i] && str[i] != ' ')
			i++;
	}
	return (count);
}

t_count	count_args(int ac, char **av)
{
	int		i;
	t_count	total;
	t_count	current;

	i = 1;
	total = (t_count){0};
	while (i < ac)
	{
		current = count_words(av[i]);
		total.flag_count += current.flag_count;
		total.int_count += current.int_count;
		i++;
	}
	return (total);
}

static int	populate(t_input *input, t_count count)
{
	input->flags = NULL;
	input->digits = NULL;
	input->flags = ft_calloc(count.flag_count + 1, sizeof(char *));
	if (!input->flags)
		return (-1);
	input->digits = ft_calloc(count.int_count + 1, sizeof(char *));
	if (!input->digits)
		return (-1);
	return (0);
}

int	parser(t_input *input, int ac, char **av, t_count count)
{
	int	i;
	int	idx_flag;
	int	idx_dig;

	if (populate(input, count) == -1)
		return (free_all(input), -1);
	i = 1;
	idx_flag = 0;
	idx_dig = 0;
	while (i < ac)
	{
		if (parse_arg(input, av[i++], &idx_flag, &idx_dig) == -1)
		{
			free_all(input);
			return (-1);
		}
	}
	return (0);
}
