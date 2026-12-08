/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:12:13 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/08 18:58:32 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int min(t_stack *a)
{
	int		 min;

	min = a->value;
	while (a)
	{
		if(a->value < min)
			min = a->value;
		a = a->next;
	}
	return(min);
}
static t_stack *ra(t_stack *a)
{
	t_stack *first;
	t_stack	*last;

	if (!a || !a->next)
		return (a);
	first = a;
	a = a->next;
	last = a;
	while (last->next)
		last = last->next;
	first->next = NULL;
	last->next = first;
	write(1, "ra\n", 3);
	return (a);
}
static t_stack *rra(t_stack *a)
{
	t_stack	*prev;
	t_stack	*last;

	if (!a || !a->next)
		return (a);
	prev = a;
	while (prev->next->next)
		prev = prev->next;
	last = prev->next;
	prev->next = NULL;
	last->next = a;
	write(1, "rra\n", 4);
	return (last);
}
int min_count(t_stack *a)
{
	t_stack	*a2;
	int len;
	int count;

	len = 0;
	count = 0;
	a2 = a;
	while(a->next)
	{
		len++;
		a = a->next;
	}
	while(a2->next)
	{
		if (a2->value == min(a))
			break ;
		count++;
		a2 = a2->next;
	}
	if ((len / 2) < count)
		return (1); //returns 1 if "min" is in the second half
	return(0);
}
int simple(t_stack *a, t_stack *b)
{
	
}