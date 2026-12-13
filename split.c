/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:54:27 by joaocast          #+#    #+#             */
/*   Updated: 2026/12/13 11:09:59 by joaocast         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	countwords(const char *s)
{
	int	i;
	int	count;
	int	flag;

	i = 0;
	flag = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != ' ' && !flag)
		{
			flag = 1;
			count++;
		}
		else if (s[i] == ' ')
			flag = 0;
		i++;
	}
	return (count);
}

char	*words(const char *s)
{
	char	*str;
	int		i;
	int		len;

	i = 0;
	len = 0;
	while (s[len] && s[len] != ' ')
		len++;
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	while (i < len)
	{
		str[i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

void	free_all(char **arr, size_t n)
{
	while (n > 0)
	{
		n--;
		free(arr[n]);
	}
	free(arr);
}

char	**split(const char *s)
{
	char	**arr;
	size_t	i;

	if (!s)
		return (NULL);
	arr = malloc(sizeof(char *) * (countwords(s) + 1));
	if (!arr)
		return (NULL);
	i = 0;
	while (*s)
	{int		ft_strcmp(char *s1, char *s2);
		while (*s == ' ')
			s++;
		if (*s)
		{
			arr[i] = words(s);
			if (!arr[i])
				return (free_all(arr, i), NULL);
			i++;
			while (*s && *s != ' ')
				s++;
		}
	}
	arr[i] = NULL;
	return (arr);
}
