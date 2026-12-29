/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 09:42:36 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/29 11:03:25 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"
#include "get_next_line_bonus.h"

int	do_op(char *op, t_stack *a, t_stack *b)
{
	if (ft_strcmp(op, "pa") == 0)
		push_bonus(b, a);
	else if (ft_strcmp(op, "pb") == 0)
		push_bonus(a, b);
	else if (ft_strcmp(op, "sa") == 0)
		swap_bonus(a);
	else if (ft_strcmp(op, "sb") == 0)
		swap_bonus(b);
	else if (ft_strcmp(op, "ss") == 0)
		s_swap_bonus(a, b);
	else if (ft_strcmp(op, "ra") == 0)
		rotate_bonus(a);
	else if (ft_strcmp(op, "rb") == 0)
		rotate_bonus(b);
	else if (ft_strcmp(op, "rr") == 0)
		r_rotate_bonus(a, b);
	else if (ft_strcmp(op, "rra") == 0)
		reverse_rotate_bonus(a);
	else if (ft_strcmp(op, "rrb") == 0)
		reverse_rotate_bonus(b);
	else if (ft_strcmp(op, "rrr") == 0)
		r_reverse_rotate_bonus(a, b);
	else
		return (-1);
	return (0);
}

void	reverse_rotate_bonus(t_stack *stack)
{
	if (stack->size > 1)
		stack->top = stack->top->previous;
}

int	solve(t_stack *a, t_stack *b)
{
	char	*line;
	int		len;

	line = get_next_line(0);
	while (line)
	{
		len = ft_strlen(line);
		if (len > 0 && line[len - 1] == '\n')
			line[len - 1] = '\0';
		if (do_op(line, a, b) == -1)
		{
			free(line);
			return (-1);
		}
		free(line);
		line = get_next_line(0);
	}
	return (0);
}
