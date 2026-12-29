/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haait-al <haait-al@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:24:43 by haait-al          #+#    #+#             */
/*   Updated: 2026/12/29 15:01:25 by haait-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node			*head;
	int				size;
}					t_stack;

typedef enum e_op
{
	SA, SB, SS, PA, PB, RA, RB, RR, RRA, RRB, RRR
}	t_op;

typedef struct s_ctx
{
	t_stack a;
	t_stack b;
	t_op *log;
	int log_len;
	int log_cap;
}	t_ctx;


long				ft_atol(char *s);
int					has_duplicates(int *arr, int size);
int					*parse_args(int argc, char **argv, int *size);
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);

void	print_stack(t_stack *s);

#endif
