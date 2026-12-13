/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:29:43 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/13 12:06:31 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void adaptive(t_stack **a, t_stack **b)
{
	if (disorder(*a) < 0.2)
	{
		simple(a, b);
	}
	else if (disorder(*a) < 0.5)
	{
		medium(a, b);
	}
	else
	{
		complex(a, b);
	}
}