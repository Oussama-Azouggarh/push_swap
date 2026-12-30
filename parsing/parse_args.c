/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 03:57:48 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/30 15:42:37 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static  int process_token(t_stack *a, char *token)
{
    int     converted;
    t_node      *node;
    
    if (!token || !a)
        return (OFF);
    if (check_syntax(token) == OFF)
        return (OFF);
    if (convert_number(token, &converted) == OFF)
        return (OFF);
    if (check_duplicate(a, converted) == OFF)
        return (OFF);
    node = lstnew(converted);
    if (!node)
        return (OFF);
    lst_add_back(a, node);
    return (ON);
}

static  void    free_all(char **to_free)
{
    int     i;

    i = 0;
    while (to_free[i])
    {
        free(to_free[i]);
        i++;        
    }
    free(to_free);
}

static  int process_multi_nb(t_stack *a, char *multi_nb)
{
    char **splited_multi_nb;
    int                   i;
    
    i = 0;
    splited_multi_nb = split_args(multi_nb, ' ');
    if(!splited_multi_nb)
        return (OFF);
    while (splited_multi_nb[i])
    {
        if (process_token(a, splited_multi_nb[i]) == OFF)
        {
            free_all(splited_multi_nb);
            return (OFF);
        }
        i++;
    }
    free_all(splited_multi_nb);
    return (ON);
}

int     parse_args(t_stack *a, int argc, char **argv)
{
    int     i;
//    int     j;
    
    a->size = 0;
    i = 1;
    while (i < argc)
    {
        if (process_multi_nb(a, argv[i]) == OFF)
            return (OFF);
        i++;
    }
    return (ON);
}
