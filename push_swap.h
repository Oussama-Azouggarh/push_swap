/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 03:44:23 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/31 18:29:07 by nbiallac         ###   ########.fr       */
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
#define NOT_VALID -1
#define ADAPTIVE 0
#define SIMPLE 1
#define MEDIUM 2
#define COMPLEX 3
#define BENCH 4

//node
typedef struct s_node
{
    int                   value;
    int                   index;
    struct s_node         *prev;
    struct s_node         *next;

}t_node;

//stack
typedef struct s_stack
{
    t_node          *top;
    int             size;
}t_stack;
////for benchmark
typedef struct s_config
{
    int strategy;
    int bench;
} t_config;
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
int     parse_args(t_stack *a, int argc, char **argv, t_config *config);
char    **split_args(char const *s, char c);
int     check_flag(char *flag);

//////////////////////////////////////////////////////////////////////////

//////////////////////////////UTILS///////////////////////////////////////
void free_stack(t_stack *s);
void    lst_add_back(t_stack *s, t_node *new_node);
void    lst_add_front(t_stack *s, t_node *new_node);
t_node      *lst_remove_front(t_stack *s);
t_node      *lstnew(int value);
int get_min_value(t_stack *a);
t_stack    *new_stack(int a);
size_t	ft_strlen(const char *str);
int	ft_strncmp(const char *s1, const char *s2, size_t n);
///////////////////////////////////////////////////////////////////////////

////////////////////////////ALGORITHMS///////////////////////////////////////
void selection_sort(t_stack *a);


///////////////////////////////////////////////////////////////////////////

////////////////////////////analysis///////////////////////////////////////

double  desorder(t_stack *stack);
int is_sort(t_stack *s);

///////////////////////////////////////////////////////////////////////////



#endif