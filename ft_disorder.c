/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haenneiy <haenneiy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:17:57 by haenneiy          #+#    #+#             */
/*   Updated: 2026/12/29 21:21:20 by haenneiy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	ft_disorder(t_stack *a)
{
	t_node *value;
	t_node *value_next;
	int mistake;
	int total;

	value = a->top;
	
	total = 0;
	mistake = 0;
	while (value)
	{
		value_next = value->next;
		while (value_next)
		{
			total++;
			if (value->value > value_next->value)
				mistake++;
			value_next = value_next->next;
		}
		value = value->next;
	}
	double t = (double)mistake / total;
	return (t);
}

// #include <stdio.h>
// int main ()
// {
// 	t_stack a;
// 	t_node g = {5, 0, NULL};
// 	t_node k = {2, 0, NULL};
// 	t_node h = {1, 0, NULL};
// 	t_node i = {3, 0, NULL};
// 	t_node m = {4, 0, NULL};

// 	g.next = &k;
// 	k.next = &h;
// 	h.next = &i;
// 	i.next = &m;
// 	m.next = NULL;

// 	a.top = &g;
// 	double r;
// 	r = 0;
// 	r = ft_disorder(&a);
// 	printf("%f",r);
// }

