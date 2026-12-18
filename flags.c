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

void	run_strategy(int strategy, t_stack **a, t_stack **b, t_bench *bench)
{
	bench->disorder = disorder(*a);
	if (strategy == 1)
	{
		simple(a, b, bench);
		bench->strategy = "simple";
	}
	else if (strategy == 2)
	{
		medium(a, b, bench);
		bench->strategy = "medium";
	}
	else if (strategy == 3)
	{
		complex(a, b, bench);
		bench->strategy = "complex";
	}
	else
	{
		adaptive(a, b, bench);
		bench->strategy = "adaptive";
	}
}

int	parse_flags(int ac, char **av, int *strategy, t_bench *bench)
{
	int	i;
	int	s;

	i = 1;
	while (i < ac)
	{
		if (!ft_strcmp(av[i], "--bench"))
			bench->enabled = 1;
		else
		{
			s = get_strategy(av[i]);
			if (!s)
				break ;
			*strategy = s;
		}
		i++;
	}
	return (i);
}