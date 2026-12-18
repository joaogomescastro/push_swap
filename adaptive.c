/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:29:43 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/18 16:52:59 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void adaptive(t_stack **a, t_stack **b, t_bench *bench)
{
	if (bench->disorder < 0.2)
	{
		bench->strategy = "simple";
		simple(a, b, bench);
	}
	else if (bench->disorder < 0.5)
	{
		bench->strategy = "medium";
		medium(a, b, bench);
	}
	else
	{
		bench->strategy = "complex";
		complex(a, b, bench);
	}
}