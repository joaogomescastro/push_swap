/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucienne <lucienne@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:54:55 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/09 12:39:11 by lucienne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

int		ft_atoi(const char *nptr);
char	**split(const char *s);

int 	print_error();
int		simple(t_stack **a, t_stack **b);
int		check_doubles(t_stack *a);
int		parse_args(t_stack **a, char *args);
int		check_if_number(char *args);
t_stack	*ft_lstnew(int value);
t_stack	*ft_lstlast(t_stack *lst);
void	ft_lstadd_back(t_stack **lst, t_stack *new);
void	free_stack(t_stack *stack);
double	disorder(t_stack	*a);

#endif