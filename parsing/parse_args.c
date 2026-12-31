/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 03:57:48 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/31 19:52:24 by nbiallac         ###   ########.fr       */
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

static  int process_multi_nb(t_stack *a, char *multi_nb, t_config *config, int *selected_startegy, int *selected_bench)
{
    char **splited_multi_nb;
    int                   i;
    int             flag_type;
    
    i = 0;
    splited_multi_nb = split_args(multi_nb, ' ');
    if(!splited_multi_nb)
        return (OFF);
    while (splited_multi_nb[i])
    {
        flag_type = check_flag(splited_multi_nb[i]);
        if (flag_type == BENCH && (*selected_bench) < 1)
        {
            config->bench = BENCH;
            (*selected_bench)++;
        }
        else if ((flag_type >= ADAPTIVE && flag_type <= COMPLEX) && (*selected_startegy) < 1)
        {
            config->strategy = flag_type;
            (*selected_startegy)++;
        }
        else if (process_token(a, splited_multi_nb[i]) == OFF)
        {
            free_all(splited_multi_nb);
            return (OFF);
        }
        i++;
    }
    free_all(splited_multi_nb);
    return (ON);
}

int     parse_args(t_stack *a, int argc, char **argv, t_config *config)
{
    int     i;
    int     selected_stategy;
    int     selected_bench;
    
    selected_stategy = 0;
    selected_bench = 0;
    a->size = 0;
    i = 1;
    while (i < argc)
    {
        if (process_multi_nb(a, argv[i], config, &selected_stategy, &selected_bench) == OFF)
            return (OFF);
        i++;
    }
    return (ON);
}
