/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucienne <lucienne@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:56:04 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/09 12:40:16 by lucienne         ###   ########.fr       */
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

static void	print_stack(t_stack *stack)
{
	while (stack)
	{
		printf("%d\n", stack->value);
		stack = stack->next;
	}
}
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

	if (ac < 2)
		return (0);
	a = NULL;
	b = NULL;
	if (fill_stack(&a, ac, av))
		return (0);
	printf("%f\n", disorder(a));
	if(simple(&a, &b))
		printf("%s", "Error in simple");
	print_stack(a);
	free_stack(a);
	free_stack(b);
	return (0);
}
