/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rank.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haenneiy <haenneiy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 19:00:59 by haenneiy          #+#    #+#             */
/*   Updated: 2026/12/29 21:20:43 by haenneiy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

void	ft_rank(t_stack *a)
{
	t_node *value;
	t_node *other;
	int rank;

	value = a->top;
	while (value)
	{
		rank = 0;
		other = a->top;
		while (other)
		{
			if (value->value > other->value)
				rank++;
			other = other->next;
		}
		
		value->rank = rank;
		value = value->next;
	}
}

// #include <stdio.h>

// int main ()
// {
// 	t_stack a;
// 	t_node *w;
// 	t_node s1 = {7,0,NULL};
// 	t_node s2 = {1,0,NULL};
// 	t_node s3 = {3,0,NULL};
// 	t_node s4 = {2,0,NULL};

// 	s1.next = &s2;
// 	s2.next = &s3;
// 	s3.next = &s4;
// 	s4.next = NULL;

// 	a.top = &s1;
// 	ft_rank(&a);
// 	w = a.top;
// 	while (w)
// 	{
//         printf("value = %d, rank = %d\n", w->value, w->rank);
// 		w = w->next;
// 	}
// }
