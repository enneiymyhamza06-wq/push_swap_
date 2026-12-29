/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haait-al <haait-al@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 10:38:27 by haait-al          #+#    #+#             */
/*   Updated: 2026/12/29 10:38:49 by haait-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_node(t_stack *from, t_stack *to)
{
	t_node	*node;

	if (from->size == 0)
		return ;
	node = from->head;
	from->head = node->next;
	node->next = to->head;
	to->head = node;
	from->size--;
	to->size++;
}

void	pa(t_stack *a, t_stack *b)
{
	push_node(b, a);
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	push_node(a, b);
	write(1, "pb\n", 3);
}
