/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:04:38 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/08 13:22:43 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "parser.h"

int	count_words(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] && str[i] == ' ')
			i++;
		if (str[i])
		{
			count++;
			while (str[i] && str[i] != ' ')
				i++;
		}
	}
	return (count);
}

t_count	count_args(int ac, char **av)
{
	int				i;
	static t_count	count;
	int				flag_done;
	int				j;

	flag_done = 0;
	i = 1;
	while (i < ac)
	{
		j = 0;
		while (av[i][j] && av[i][j] == ' ')
			j++;
		while (!flag_done && av[i][j] && av[i][j] == '-' && av[i][j + 1] == '-')
		{
			count.flag_count++;
			while (av[i][j] && av[i][j] != ' ')
				j++;
			while (av[i][j] && av[i][j] == ' ')
				j++;
		}
		if (av[i][j])
			flag_done = 1;
		count.int_count += count_words(&av[i++][j]);
	}
	return (count);
}

int	len(char **wrds)
{
	int	i;

	i = 0;
	while (wrds[i])
		i++;
	return (i);
}

int	populate(t_input *input, t_count count)
{
	input->flags = malloc(sizeof(char *) * (count.flag_count + 1));
	if (!input->flags)
		return (-1);
	input->digits = malloc(sizeof(char *) * (count.int_count + 1));
	if (!input->digits)
		return (free(input->flags), -1);
	(input->flags)[count.flag_count] = NULL;
	(input->digits)[count.int_count] = NULL;
	return (0);
}

int	parser(t_input *input, int ac, char **av)
{
	t_count	count;
	int		i;
	int		j;
	int		idx;
	char	**words;

	count = count_args(ac, av);
	if (populate(input, count) == -1)
		return (-1);
	i = 1;
	idx = 0;
	while (i < ac)
	{
		j = 0;
		words = ft_split(av[i++], ' ');
		if (!words)
			return (free(input->flags), free(input->digits), -1);
		while (j < len(words) && count.flag_count > 0 && count.flag_count--)
			(input->flags)[idx++] = words[j++];
		if (j > 0 && count.flag_count == 0)
			idx = 0;
		while (j < len(words) && count.int_count > 0 && count.int_count--)
			(input->digits)[idx++] = words[j++];
	}
	return (0);
}

int	main(int ac, char **av)
{
	t_input	input;

	if (parser(&input, ac, av) == -1)
		return (-1);
	// input validation
	// extract input and flags
	// free input!
}
