/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haenneiy <haenneiy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 15:37:37 by haenneiy          #+#    #+#             */
/*   Updated: 2026/12/29 23:52:40 by haenneiy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

typedef struct disorder
{
    int value;
    int rank;
    struct disorder *next;
}t_node;

typedef struct stack{
    t_node *top;
    int size;
}t_stack;

typedef struct s_chunk
{
    int total_size;
    int chunk_size;
    int chunk_count;
    int chunk_index;
    int min_rank;
    int max_rank;
}   t_chunk;

void	ft_rank(t_stack *a);
double	ft_disorder(t_stack *a);
