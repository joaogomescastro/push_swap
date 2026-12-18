/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:54:55 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/18 17:00:37 by joaocast         ###   ########.fr       */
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

typedef struct s_bench
{
	int		sa;
	int		sb;
	int		pa;
	int		pb;
	int		ss;
	int		ra;
	int		rb;
	int		rr;
	int		rrr;
	int		rra;
	int		rrb;
	int		total;
	double	disorder;
	char	*strategy;
	int 	enabled;
}	t_bench;

t_stack	*ra(t_stack *a, t_bench *bench);
t_stack	*rra(t_stack *a, t_bench *bench);
t_stack	*rb(t_stack *b, t_bench *bench);
t_stack	*rrb(t_stack *b, t_bench *bench);
void	print_bench(t_bench *b);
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
void	pb(t_stack **a, t_stack **b, t_bench *bench);
void	pa(t_stack **a, t_stack **b, t_bench *bench);
void	simple(t_stack **a, t_stack **b, t_bench *bench);
void	medium(t_stack **a, t_stack **b, t_bench *bench);
void	complex(t_stack **a, t_stack **b, t_bench *bench);
void	adaptive(t_stack **a, t_stack **b, t_bench *bench);
int		parse_args(t_stack **a, char *args);
void	ft_lstadd_back(t_stack **lst, t_stack *new);
int		parse_flags(int ac, char **av, int *strategy, t_bench *bench);
void	run_strategy(int strategy, t_stack **a, t_stack **b, t_bench *bench);

#endif