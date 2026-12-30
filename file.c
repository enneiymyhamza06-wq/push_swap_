#include "push_swap.h"

static void	swap_head(t_stack *s)
{
	t_node	*first;
	t_node	*second;

	if (s->size < 2)
		return ;
	first = s->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	s->top = second;
}

void	sa(t_stack *a)
{
	swap_head(a);
	write(1, "sa\n", 3);
}

void	sb(t_stack *b)
{
	swap_head(b);
	write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
	swap_head(a);
	swap_head(b);
	write(1, "ss\n", 3);
}

