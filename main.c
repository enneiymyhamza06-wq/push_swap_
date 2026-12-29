// #include <stdio.h>
// #include "push_swap.h"

// double	ft_disorder(t_stack *a);

// int	main(void)
// {
//     t_stack a;
//     t_node s1 = {5,0,NULL};
//     t_node s2 = {1,0,NULL};
//     t_node s3 = {6,0,NULL};
//     t_node s4 = {2,0,NULL};
//     t_node s5 = {4,0,NULL};

//     double f ;

//     s1.next = &s2;
//     s2.next = &s3;
//     s3.next = &s4;
//     s4.next = &s5;

//     a.top = &s1;
//     f = ft_disorder(&a);
//     printf("%f",f);
// }

// void ft_rank(t_stack *a);

// int	main(void)
// {
//     t_stack a;
//     t_node s1 = {5,0,NULL};
//     t_node s2 = {1,0,NULL};
//     t_node s3 = {6,0,NULL};
//     t_node s4 = {2,0,NULL};
//     t_node s5 = {4,0,NULL};
//     t_node *w;


//     s1.next = &s2;
//     s2.next = &s3;
//     s3.next = &s4;
//     s4.next = &s5;
//     a.top = &s1;
//     ft_rank(&a);

//     w = a.top;
//     while (w)
//     {
//         printf("value = %d, rank = %d\n", w->value, w->rank);
//         w = w->next;
//     }   
// }