/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:12:17 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/08 13:51:17 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSER_H
# include "stdlib.h"
# define PARSER_H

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

int			parser(t_input *input, int ac, char **av, t_count count);
void		free_all(t_input *input);
t_count		count_args(int ac, char **av);

#endif
