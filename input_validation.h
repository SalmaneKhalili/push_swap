/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validation.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:02:38 by brancari          #+#    #+#             */
/*   Updated: 2026/12/13 23:30:00 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INPUT_VALIDATION_H
# define INPUT_VALIDATION_H

# include "parser.h"

#include "parser.h"

int	valid_input(t_input *arg);
int	ft_strcmp(char *s1, char *s2);
int	ft_atoi(const char *nptr);
int	ft_isdigit(char c);
int	is_sorted(char **nums);

#endif
