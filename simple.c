/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucienne <lucienne@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:12:13 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/09 12:38:30 by lucienne         ###   ########.fr       */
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

void pa(t_stack **a, t_stack **b)
{
	t_stack *temp;

	if (!a || !b || !*b)
		return ;
	temp = *b;
	*b = (*b)->next;
	temp->next = *a;
	*a = temp;
}

void pb(t_stack **a, t_stack **b)
{
	t_stack *temp;

	if (!a || !b || !*a)
		return ;
	temp = *a;
	*a = (*a)->next;
	temp->next = *b;
	*b = temp;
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
	while(a2)
	{
		if (a2->value == min_val)
			break ;
		count++;
		a2 = a2->next;
	}
	if ((len / 2) < count)
		return (1); //returns 1 if "min" is in the second half
	return(0);
}
int simple(t_stack **a, t_stack **b)
{
	while(disorder(*a))
	{
		if (!min_count(*a))
		{
			while ((*a)->value != min(*a))
				*a = ra(*a);
		}
		else
		{
			while ((*a)->value != min(*a))
				*a = rra(*a);
		}
		if (disorder(*a))
		{
			pb(a, b);
			write(1, "pb\n", 3);
		}
	}
	while(*b)
	{
		pa(a, b);
		write(1, "pa\n", 3);
	}
	return(0);
}