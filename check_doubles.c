/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_doubles.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:39:43 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/08 12:18:13 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int check_doubles(t_stack *a)
{
	t_stack *temp;

	while(a)
	{
		temp = a->next;
		while(temp)
		{
			if (temp->value == a->value)
				return (1);
			temp = temp->next;
		}
		a = a->next;
	}
	return (0);
}