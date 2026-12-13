/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:33:16 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/13 11:33:08 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_args(t_stack **a, char *args)
{
	t_stack	*node;
	long		content;

	if (check_if_number(args))
		return (1);
	content = ft_atol(args);
	if (content < INT_MIN || content > INT_MAX)
		return (1);
	node = ft_lstnew(content);
	if (!node)
		return (1);
	ft_lstadd_back(a, node);
	return (0);
}

int	check_if_number(char *args)
{
	int	i;

	i = 0;
	if (args[i] == '-' || args[i] == '+')
		i++;
	if (!args[i])
		return (1);
	while (args[i])
	{
		if (args[i] < '0' || args[i] > '9')
			return (1);
		i++;
	}
	return (0);
}
