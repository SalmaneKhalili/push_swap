/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_helpers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 14:23:05 by brancari          #+#    #+#             */
/*   Updated: 2026/12/26 10:15:08 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

int	ft_putcharfd(char c, int fd)
{
	if (write(fd, &c, 1) != 1)
		return (-1);
	return (0);
}

int	ft_putstrfd(char *str, int fd)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (ft_putcharfd(str[i], fd) == -1)
			return (-1);
		i++;
	}
	return (0);
}

int	ft_putnbrfd(int nb, int fd)
{
	if (nb > 9)
	{
		if (ft_putnbrfd(nb / 10, fd) == -1)
			return (-1);
	}
	return (ft_putcharfd(nb % 10 + '0', fd));
}
