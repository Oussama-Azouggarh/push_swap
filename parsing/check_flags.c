/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 16:36:14 by oazougga          #+#    #+#             */
/*   Updated: 2026/12/31 18:24:28 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int check_flag(char *flag)
{
    size_t  len_flag;
    
    if(!flag || flag[0] != '-' || flag[1] != '-')
        return (NOT_VALID);
    flag += 2;
    len_flag = ft_strlen(flag);
    if (ft_strncmp(flag,"adaptive", 9) == 0 && len_flag == ft_strlen("adaptive"))
        return (ADAPTIVE);
    else if (ft_strncmp(flag,"medium", 7) == 0 && len_flag == ft_strlen("medium"))
        return (MEDIUM);
    else if (ft_strncmp(flag,"complex", 8) == 0 && len_flag == ft_strlen("complex"))
        return (COMPLEX);
    else if (ft_strncmp(flag,"simple", 7) == 0 && len_flag == ft_strlen("simple"))
        return (SIMPLE);
    else if (ft_strncmp(flag,"bench", 6) == 0 && len_flag == ft_strlen("bench"))
        return (BENCH);
    return (NOT_VALID);
    
}
