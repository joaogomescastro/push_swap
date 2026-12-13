/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:35:49 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/11 18:26:00 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void add_rank(t_stack	*a)
{
	t_stack *curr;
	t_stack *cmp;
	int rank;

	curr = a;
	while (curr)
	{
		rank = 0;
		cmp = a;
		while (cmp)
		{
			if (cmp->value < curr->value)
				rank++;
			cmp = cmp->next;
		}
		curr->index = rank;
		curr = curr->next;
	}
}

/*
This function has two loops the outer-loop analyzes node by node
its rank, with the help of the inner-loop that counts how many times 
a value lower than the current (curr) was appeared, thereby counting
the current node's rank <3   ><>   ><>   ;)
*/