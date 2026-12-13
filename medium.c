/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:43:00 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/13 12:07:35 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int max_pos(t_stack *b, int size)
{
	int		 pos;

	pos = 0;
	while (b && b->index != size - 1)
	{
		pos++;
		b = b->next;
	}
	return(pos);
}

static int		ft_sqrt(int nb)
{
	int i;

	i = 1;
	while ((i + 1) * (i + 1) <= nb)
		i++;
	return (i);
}
int	count_nodes(t_stack *a)
{
	int i;

	i = 0;
	while (a)
	{
		i++;
		a = a->next;
	}
	return (i);
}

static void	push_back(t_stack **a, t_stack **b)
{
    int	n;
    int	pos;

    while (*b)
    {
        n = count_nodes(*b);
        pos = max_pos(*b, n);
        while ((*b)->index != n - 1)
        {
            if (pos <= n / 2)
                *b = rb(*b);
            else
                *b = rrb(*b);
        }
        pa(a, b);
    }
}

void medium(t_stack **a, t_stack **b)
{
	int i;
	int	n;
	int range;

	if (!disorder(*a))
		return ;
	i = 0;
	n = count_nodes(*a);
	add_rank(*a);
	range = ft_sqrt(n) * 14 / 10;
	while(*a)
	{
		if ((*a)->index <= i + range)
		{
			pb(a, b);
			if((*b)->index <= i)
				*b = rb(*b);
			i++;
		}
		else
			*a = ra(*a);
	}
	push_back(a, b);
}
