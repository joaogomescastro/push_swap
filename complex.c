/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:01:19 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/13 11:22:12 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void complex(t_stack **a, t_stack **b)
{
	int i;
	int n;
	int bits;

	if (!disorder(*a))
		return ;
	bits = 0;
	n = count_nodes(*a);
	add_rank(*a);
	while ((n - 1) >> bits)
	{
		i = 0;
		while (i < n)
		{
			if (((*a)->index >> bits) & 1)
				*a = ra(*a);
			else
				pb(a, b);
			i++;
		}
		while (*b)
			pa(a, b);
		bits++;
	}
}