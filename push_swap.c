/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:35:52 by brancari          #+#    #+#             */
/*   Updated: 2026/12/08 08:29:23 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
 
#include "push_swap.h"

int main(int ac, char **av)
{
	stack *stack_a;
	stack *stack_b;

    if (ac < 2)
		return (0);
	stack_a = NULL;
	create_stacks(&stack_a, &stack_b, av, ac);


	// test 
	// stack *tmp = stack_a;
	// while (tmp != NULL)
	// {
	// 	printf("stack a = %d\n", *tmp->val);
	// 	tmp = tmp->ptr;
	// }
}
