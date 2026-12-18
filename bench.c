#include "push_swap.h"

static int	str_len(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

static void	put_nbr(int n)
{
	char	c;

	if (n >= 10)
		put_nbr(n / 10);
	c = '0' + n % 10;
	write(2, &c, 1);
}

static void	put_line(char *name, int value)
{
	write(2, name, str_len(name));
	put_nbr(value);
	write(2, "\n", 1);
}
static void put_str(char *str)
{
	int i;

	i = 0;
	while (str[i])
	{
		write(2, &str[i], 1);
		i++;
	}
	write(2, "\n", 1);
}

void	print_bench(t_bench *b)
{
	int	pct;

	pct = (int)(b->disorder * 10000);
	write(2, "[bench] disorder: ", 18);
	put_nbr(pct / 100);
	write(2, ".", 1);
	if (pct % 100 < 10)
		write(2, "0", 1);
	put_nbr(pct % 100);
	write(2, "%\n", 2);
	write(2, "[bench] strategy: ", 18);
	put_str(b->strategy);
	put_line("[bench] total: ", b->total);
	put_line("[bench] sa: ", b->sa);
	put_line("[bench] sb: ", b->sb);
	put_line("[bench] pa: ", b->pa);
	put_line("[bench] pb: ", b->pb);
	put_line("[bench] ra: ", b->ra);
	put_line("[bench] rb: ", b->rb);
	put_line("[bench] rra: ", b->rra);
	put_line("[bench] rrb: ", b->rrb);
}
