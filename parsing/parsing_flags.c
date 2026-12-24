/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_flags.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 16:36:14 by oazougga          #+#    #+#             */
/*   Updated: 2026/12/24 18:20:31 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int check_flag(char *flag)
{
    int i;
    size_t len_flag;
    
    i = 0;
    len_flag = ft_strlen(flag);
    while (flag[i] && i<2)
    {
        if (flag[i] == '-')
        {
            i++;   
        }
        else
            return (-1);
    }
    if (i != 2 || len_flag <= 2)
        return (-1);
    len_flag = len_flag - 2;
    if (ft_strncmp(flag+i,"simple", len_flag) == 0 && len_flag == ft_strlen(flag + i))
        return (1);
    else if (ft_strncmp(flag+i,"medium", len_flag) == 0 && len_flag == ft_strlen(flag + i))
        return (2);
    else if (ft_strncmp(flag+i,"complex", len_flag) == 0 && len_flag == ft_strlen(flag + i))
        return (3);
    else if (ft_strncmp(flag+i,"adaptive", len_flag) == 0 && len_flag == ft_strlen(flag + i))
        return (4);
    return (-1);
}

