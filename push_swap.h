/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:54:55 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/13 11:38:37 by joaocast         ###   ########.fr       */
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

t_stack	*ra(t_stack *a);
t_stack	*rra(t_stack *a);
t_stack	*rb(t_stack *b);
t_stack	*rrb(t_stack *b);
int 	print_error(void);
t_stack	*ft_lstnew(int value);
char	**split(const char *s);
int		count_nodes(t_stack *a);
double	disorder(t_stack	*a);
void	add_rank(t_stack	*a);
int		get_strategy(char *arg);
t_stack	*ft_lstlast(t_stack *lst);
int		check_doubles(t_stack *a);
long	ft_atol(const char *nptr);
void	free_stack(t_stack *stack);
int		check_if_number(char *args);
void	pb(t_stack **a, t_stack **b);
void	pa(t_stack **a, t_stack **b);
void	simple(t_stack **a, t_stack **b);
void	medium(t_stack **a, t_stack **b);
void	complex(t_stack **a, t_stack **b);
void	adaptive(t_stack **a, t_stack **b);
int		parse_args(t_stack **a, char *args);
void	ft_lstadd_back(t_stack **lst, t_stack *new);
void	run_strategy(int strategy, t_stack **a, t_stack **b);

#endif