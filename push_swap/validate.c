/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haait-al <haait-al@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:25:01 by haait-al          #+#    #+#             */
/*   Updated: 2026/12/29 13:11:13 by haait-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_number(char *s)
{
	int	i;

	i = 0;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (s[i] == '\0')
		return (0);
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

long	ft_atol(char *s)
{
	int		i;
	long	ret;
	int		signe;

	signe = 1;
	i = 0;
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			signe = -1;
		i++;
	}
	ret = 0;
	while (s[i])
	{
		ret = ret * 10 + (s[i] - '0');
		if (ret * signe > 2147483647 || ret * signe < -2147483648)
			return (2147483649);
		i++;
	}
	return (ret * signe);
}

int	has_duplicates(int *arr, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] == arr[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

static void	error_exit(int *arr)
{
	free(arr);
	write(2, "Error\n", 6);
	exit(1);
}

int	*parse_args(int argc, char **argv, int *size)
{
	int		*arr;
	int		i;
	long	n;

	arr = malloc((argc - 1) * sizeof(int));
	if (!arr)
		error_exit(arr);
	i = 0;
	while (i < argc - 1)
	{
		if (is_number(argv[i + 1]) == 0)
			error_exit(arr);
		n = ft_atol(argv[i + 1]);
		if (n == 2147483649)
			error_exit(arr);
		arr[i] = (int)n;
		i++;
	}
	if (has_duplicates(arr, argc - 1) == 1)
		error_exit(arr);
	*size = argc - 1;
	return (arr);
}
