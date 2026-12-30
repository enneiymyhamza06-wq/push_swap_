/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strat_medium.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamza <hamza@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:32:36 by haenneiy          #+#    #+#             */
/*   Updated: 2026/12/30 12:01:55 by hamza            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


int in_chunk (int rank ,int min_rank , int max_rank)
{
    if (rank >= min_rank && rank <= max_rank)
        return 1;
    return 0;
}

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
    if (total_size == 0)
        return 0;
    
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

void chunk (t_stack *a,t_chunk *chunk)
{
    if (a == NULL || chunk == NULL)
        return;

    int min_rank;
    int max_rank;
    int chunk_index;
    int total_size;
    int size_li_wst_chunk;
    int ch7al_mn_chunk_kayn;
    chunk_index = 0;
    min_rank = 0;
    max_rank = 0;
    total_size = get_stack_size(a);
    chunk->total_size = total_size;
    size_li_wst_chunk = chunk_size(total_size);
        if (size_li_wst_chunk <= 0)
        {
            chunk->total_size = 0;
            chunk->chunk_size = 0;
            chunk->chunk_count = 0;
            chunk->chunk_index = 0;
            chunk->min_rank = 0;
            chunk->max_rank = 0;
            return;
        }
    chunk->chunk_size = size_li_wst_chunk;
    ch7al_mn_chunk_kayn = get_chunk_count(total_size,size_li_wst_chunk);
    chunk->chunk_count = ch7al_mn_chunk_kayn;
    get_chunk_range(chunk_index,size_li_wst_chunk,&min_rank,&max_rank);
    chunk->max_rank = max_rank;
    chunk->min_rank = min_rank;
    chunk->chunk_index = chunk_index;

    while (chunk_index < ch7al_mn_chunk_kayn)
    {
        get_chunk_range(chunk_index, size_li_wst_chunk, &min_rank, &max_rank);
        chunk->min_rank = min_rank;
        chunk->max_rank = max_rank;
        chunk->chunk_index = chunk_index;
        push_chunk(a, b, chunk);
        chunk_index++;
    }
    push_back(a, b);
}


void push_chunk_l_b(t_stack *a,t_stack *b,t_chunk *details_dyl_chunk)
{
    t_node *w;
    int ch7al_ba9i;
    ch7al_ba9i = 0;
    w = a->top;
    ch7al_ba9i = details_dyl_chunk->max_rank - details_dyl_chunk->min_rank +1;
    while (w && ch7al_ba9i > 0)
    {
        if (tcheck_chunk_rank(w->rank,details_dyl_chunk->min_rank,details_dyl_chunk->max_rank) == 1)
        {
            pb(a,b);
            ch7al_ba9i--;
        }else
        ra(a,b);   
        w = w->next;
    }
    
}

void push_back(t_stack *a, t_stack *b)
{
    t_node *w;
    int kbir;

    while (b->top)
    {
        w = b->top;
        kbir = w->rank;
        while (w)
        {
            if (w->rank > kbir)
                kbir = w->rank;
            w = w->next;
        }
        while (b->top->rank != kbir)
            rb(b);
        pa(a, b);
    }
}