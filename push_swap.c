/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:56:04 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/18 16:59:53 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_bench(t_bench *bench)
{
	if (!bench)
		return ;
	bench->sa = 0;
	bench->sb = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ss = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rrr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->total = 0;
	bench->enabled = 0;
	bench->disorder = 0;
	bench->strategy = NULL;
}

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
static int empty_arg_error(char **arr)
{
	free_split(arr);
	return(print_error());
}

static int	fill_stack(t_stack	**a, int ac, char **args)
{
	char	**arr;
	int		i;
	int		j;

	i = 1;
	while (i < ac){
		arr = split(args[i]);
		if (arr == NULL)
			return (-1);
		if (!arr[0])
			return (empty_arg_error(arr));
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
	t_bench bench;
	int strategy;
	int start;

	if (ac < 2)
		return (0);
	a = NULL;
	b = NULL;
	strategy = 0;
	init_bench(&bench);
	start = parse_flags(ac, av, &strategy, &bench);
	if (fill_stack(&a, ac - start + 1, av + start - 1))
	{
		free_stack(a);
		return (1);
	}
	run_strategy(strategy, &a, &b, &bench);
	if (bench.enabled)
		print_bench(&bench);
	free_stack(a);
	free_stack(b);
}
