/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:12:17 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/16 09:19:39 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSER_H
# define PARSER_H

# include "libft.h"
# include "stdlib.h"
typedef struct s_count
{
	int		flag_count;
	int		int_count;
}			t_count;

typedef struct s_input
{
	char	**flags;
	char	**digits;
}			t_input;

typedef struct s_flags
{
	int		simple;
	int		medium;
	int		complex;
	int		bench;
}			t_flags;

int			parser(t_input *input, int ac, char **av, t_count count);
void		free_all(t_input *input);
t_count		count_args(int ac, char **av);
void		extract_flags(t_input *input, t_flags *flags);
int			len_of(char **elems);
int			ft_strcmp(char *s1, char *s2);

#endif
