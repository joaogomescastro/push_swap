/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:56:04 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/07 13:21:01 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_stack(t_stack *stack)
{
	while (stack)
	{
		printf("%d\n", stack->value);
		stack = stack->next;
	}
}
int	main(int ac, char *av[])
{
	t_stack *a;
	t_stack *b;
	int		i;

	if (ac < 2)
		return (0);
	a = NULL;
	b = NULL;
	i = 1;
	while (i < ac)
	{
		if (parse_args(&a, av[i]) == 1)
		{
			write(2, "Error\n", 6);
			free_stack(a);
			free_stack(b);
			return (1);
		}
		i++;
	}
	print_stack(a);
	free_stack(a);
	free_stack(b);
	return (0);
}
