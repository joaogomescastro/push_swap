/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:56:04 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/13 11:42:36 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_split(char **arr)
{
	int	i;

	if (!arr)
		return ;
	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

// static void	print_stack(t_stack *stack)
// {
// 	write(1, "\nstack\n", 10);
// 	while (stack)
// 	{
// 		printf("%d\n", stack->value);
// 		stack = stack->next;
// 	}
// }

int	fill_stack(t_stack	**a, int ac, char **args)
{
	char	**arr;
	int		i;
	int		j;

	i = 1;
	while (i < ac){
		arr = split(args[i]);
		if (arr == NULL)
			return (-1);
		j = 0;
		while (arr[j]){
			if (parse_args(a, arr[j++]) == 1){
				free_split(arr);
				return(print_error());
			}
		}
		i++;
		free_split(arr);
	}
	if (check_doubles(*a))
		return(print_error());
	return (0);
}

int	main(int ac, char *av[])
{
	t_stack	*a;
	t_stack	*b;
	int strategy;

	if (ac < 2)
		return (0);
	a = NULL;
	b = NULL;
	strategy = get_strategy(av[1]);
	if (strategy)
	{
		ac--;
		av++;
	}
	if (fill_stack(&a, ac, av))
	{
		free_stack(a);
		return (0);
	}
	// printf("%f\n", disorder(a));
	run_strategy(strategy, &a, &b);
	// print_stack(a);
	// print_stack(b);
	free_stack(a);
	free_stack(b);
}
