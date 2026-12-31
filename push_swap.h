/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 03:44:23 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/31 07:00:19 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>


///// macro
#define ON 1
#define OFF 0

//node
typedef struct s_node
{
    int           		value;
    int           		rank;
	struct s_node       *prev;
    struct s_node       *next;

}t_node;

//stack
typedef struct s_stack
{
    t_node          *top;
    int             size;
}t_stack;


//DELETE after finish
void print_stack(t_stack *s);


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


int     check_duplicate(t_stack *a, int value);
int    convert_number(char *str, int *result);
int     check_syntax(char *s);
int     parse_args(t_stack *a, int argc, char **argv);
char    **split_args(char const *s, char c);

//////////////////////////////////////////////////////////////////////////

//////////////////////////////UTILS///////////////////////////////////////
void free_stack(t_stack *s);
void    lst_add_back(t_stack *s, t_node *new_node);
void    lst_add_front(t_stack *s, t_node *new_node);
t_node      *lst_remove_front(t_stack *s);
t_node      *lstnew(int value);
int get_min_value(t_stack *a);
t_stack    *new_stack(int a);
int get_max_value(t_stack *a);
int	ft_sqrt(int n);
void set_rank(t_stack *s);
///////////////////////////////////////////////////////////////////////////

////////////////////////////ALGORITHMS///////////////////////////////////////
void selection_sort(t_stack *a);


///////////////////////////////////////////////////////////////////////////

////////////////////////////analysis///////////////////////////////////////

double  disorder(t_stack *stack);

///////////////////////////////////////////////////////////////////////////



#endif