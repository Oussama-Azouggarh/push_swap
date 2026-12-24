/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 03:44:23 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/24 06:52:51 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

//node
typedef struct s_node
{
    int           value;
    struct s_node         *prev;
    struct s_node         *next;

}t_node;

//stack
typedef struct s_stack
{
    t_node          *top;
    int             size;
}t_stack;


//DELETE after finish
void print(t_stack *s);


////////////////////////////OPERATIONS///////////////////////////////////////
//swap
void    ft_swap(t_stack *s);
void    sa(t_stack *s);
void    sb(t_stack *s);
void    ss(t_stack *s1, t_stack *s2);

//push
void    ft_push(t_stack *src, t_stack *dest);
void    pa(t_stack *a, t_stack *b);
void    pb(t_stack *a, t_stack *b);

//rotate
void    ft_rotate(t_stack *s);
void    ra(t_stack *a);
void    rb(t_stack *b);
void    rr(t_stack *a, t_stack *b);

//reverse rotate
void    ft_reverse_rotate(t_stack *s);
void    rra(t_stack *a);
void    rrb(t_stack *b);
void    rrr(t_stack *a, t_stack *b);
///////////////////////////////////////////////////////////////////////////

/////////////////////////////Parsing//////////////////////////////////////

int    convert_number(char *str, int *result);
char    **split_args(char const *s, char c);
int     check_syntax(char *s);

//////////////////////////////////////////////////////////////////////////

//////////////////////////////UTILS///////////////////////////////////////
void    lst_add_back(t_stack *s, t_node *new_node);
void    lst_add_front(t_stack *s, t_node *new_node);
t_node *lst_remove_front(t_stack *s);
void    lstnew(int value);
///////////////////////////////////////////////////////////////////////////
#endif