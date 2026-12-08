/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:12:17 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/08 11:09:28 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSER_H
# define PARSER_H
typedef struct s_input
{
	char	**flags;
	char	**digits;
}			t_input;
typedef struct s_count
{
	int		flag_count;
	int		int_count;
}			t_count;
#endif
