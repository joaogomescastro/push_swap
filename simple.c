/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:12:13 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/18 15:02:46 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int min(t_stack *a)
{
	int		 min;

	if (!a)
		return (0);
	min = a->value;
	while (a)
	{
		if(a->value < min)
			min = a->value;
		a = a->next;
	}
	return(min);
}

int min_count(t_stack *a)
{
	t_stack	*a2;
	int min_val;
	int len;
	int count;

	if (!a)
		return (0);
	len = 1;
	count = 1;
	min_val = min(a);
	a2 = a;
	while(a->next)
	{
		len++;
		a = a->next;
	}
	while(a2 && a2->value != min_val)
	{
		count++;
		a2 = a2->next;
	}
	if ((len / 2) < count)
		return (1); //returns 1 if "min" is in the second half
	return(0);
}

void simple(t_stack **a, t_stack **b, t_bench *bench)
{
	while(disorder(*a))
	{
		if (!min_count(*a))
		{
			while ((*a)->value != min(*a))
				*a = ra(*a, bench);
		}
		else
		{
			while ((*a)->value != min(*a))
				*a = rra(*a, bench);
		}
		if (disorder(*a))
		{
			pb(a, b, bench);
		}
	}
	while(*b)
	{
		pa(a, b, bench);
	}
}