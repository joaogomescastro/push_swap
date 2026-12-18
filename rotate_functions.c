/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_functions.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:01:24 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/18 13:13:31 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*rra(t_stack *a, t_bench *bench)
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
	bench->rra++;
	bench->total++;
	return (last);
}

t_stack	*ra(t_stack *a, t_bench *bench)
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
	bench->ra++;
	bench->total++;
	return (a);
}

t_stack	*rb(t_stack *b, t_bench *bench)
{
	t_stack *first;
	t_stack	*last;

	if (!b || !b->next)
		return (b);
	first = b;
	b = b->next;
	last = b;
	while (last->next)
		last = last->next;
	first->next = NULL;
	last->next = first;
	write(1, "rb\n", 3);
	bench->rb++;
	bench->total++;
	return (b);
}

t_stack	*rrb(t_stack *b, t_bench *bench)
{
	t_stack	*prev;
	t_stack	*last;

	if (!b || !b->next)
		return (b);
	prev = b;
	while (prev->next->next)
		prev = prev->next;
	last = prev->next;
	prev->next = NULL;
	last->next = b;
	write(1, "rrb\n", 4);
	bench->rrb++;
	bench->total++;
	return (last);
}
