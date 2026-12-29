/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strat_medium.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haenneiy <haenneiy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:32:36 by haenneiy          #+#    #+#             */
/*   Updated: 2026/12/29 17:08:25 by haenneiy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// int in_chunk (int rank ,int min_rank , int max_rank)
// {
//     if (rank >= min_rank && rank <= max_rank)
//         return 1;
//     return 0;
// }

// #include <stdio.h>

// int main ()
// {
//     int t = in_chunk(8,2,8);
//     printf("%d",t);
// }

// int get_chunk_size(int total_size)
// {
    
// }

int get_stack_size(t_stack *a)
{
    int total;
    t_node *s1;
    s1 = a->top;
    total = 0;
    while (s1)
    {
        total++;
        s1 = s1->next;  
    }
    return total;
}

int chunk_size(int total_size)
{
    int i ;
    int chunk_size;
    i = 1;
    while (i * i <= total_size)
        i++;
    chunk_size = i-1;
    return chunk_size;
}

int get_chunk_count(int total_size, int chunk_size)
{
    int chunk_count = (total_size + chunk_size - 1) / chunk_size;
    return chunk_count;
}

void get_chunk_range(int chunk_index, int chunk_size, int *min_rank, int *max_rank)
{
	*min_rank = chunk_index * chunk_size;
	*max_rank = *min_rank + chunk_size - 1;
}

int chunk (t_stack *a,t_chunk *b)
{
    int s = get_stack_size(&a);
    
}

// int main ()
// {
//     t_stack a;
//     t_node s1 = {5,0,NULL};
//     t_node s2 = {1,0,NULL};
//     t_node s3 = {6,0,NULL};
//     t_node s4 = {2,0,NULL};
//     t_node s5 = {4,0,NULL};
//     s1.next = &s2;
//     s2.next = &s3;
//     s3.next = &s4;
//     s4.next = &s5;
//     a.top = &s1;
//     int s = get_stack_size(&a);
//     printf("%d",s);
// }