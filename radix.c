/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haenneiy <haenneiy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:04:59 by haenneiy          #+#    #+#             */
/*   Updated: 2026/12/23 19:34:58 by haenneiy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rank(t_stack *a);
int get_max_rank(t_stack *a)
{
    t_node *hada;
    int big_rank;

    hada = a->top;
    big_rank = hada->rank;
	// if (a == NULL || a->top == NULL)
    // 	return (-1);
    while (hada)
    {
		if (hada->rank > big_rank)
			big_rank = hada->rank;
		hada = hada->next;
	}
	return (big_rank);
}

int get_max_bits(t_stack *a)
{
    int max_rank;
    int bits;
	
	bits = 0;
	max_rank = get_max_rank(a);
	while (max_rank > 0)
	{
		max_rank /= 2;
		bits++;
	}
	return (bits);
}

#include <stdio.h>

int main ()
{
    t_stack a;
    t_node s1 = {3,0,NULL};
    t_node s2 = {0,0,NULL};
    t_node s3 = {4,0,NULL};
    t_node s4 = {1,0,NULL};
    t_node s5 = {2,0,NULL};
	int r;
    s1.next = &s2;
	s2.next = &s3;
	s3.next = &s4;
	s4.next = &s5;
	a.top = &s1;
	ft_rank(&a);
	r = get_max_rank(&a);
	int f = get_max_bits(&a);
	printf("%d\n",r);
	printf("%d",f);
}
