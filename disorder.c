/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 13:34:04 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/08 13:46:20 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double disorder(t_stack	*a)
{
	t_stack *temp;
	int 	mistakes;
	int 	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	while (a)
	{
		temp = a->next;
		while(temp)
		{
			if (temp->value < a->value)
				mistakes++;
			total_pairs++;
			temp = temp->next;
		}
		a = a->next;
	}
	if (total_pairs == 0)
		return (0);
	return ((double)mistakes / (double)total_pairs);
}