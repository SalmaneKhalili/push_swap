/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validation.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:02:38 by brancari          #+#    #+#             */
/*   Updated: 2026/12/17 15:56:04 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INPUT_VALIDATION_H
# define INPUT_VALIDATION_H

# include "parser.h"

#include "parser.h"
#include <limits.h>

int	valid_input(t_input *arg);
int	ft_strcmp(char *s1, char *s2);
long	ft_latoi(const char *nptr);
int	ft_isdigit(int c);
int	is_sorted(char **nums);
int	is_dup(char **nums);
#endif
