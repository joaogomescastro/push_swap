/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:01:19 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/18 13:11:51 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void complex(t_stack **a, t_stack **b, t_bench *bench)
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
				*a = ra(*a, bench);
			else
				pb(a, b, bench);
			i++;
		}
		while (*b)
			pa(a, b, bench);
		bits++;
	}
}