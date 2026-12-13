#include "push_swap.h"

static int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

int	get_strategy(char *arg)
{
	if (!ft_strcmp(arg, "--simple"))
		return (1);
	if (!ft_strcmp(arg, "--medium"))
		return (2);
	if (!ft_strcmp(arg, "--complex"))
		return (3);
	if (!ft_strcmp(arg, "--adaptive"))
		return (4);
	return (0);
}

void	run_strategy(int strategy, t_stack **a, t_stack **b)
{
	if (strategy == 1)
		simple(a, b);
	else if (strategy == 2)
		medium(a, b);
	else if (strategy == 3)
		complex(a, b);
	else
		adaptive(a, b);
}