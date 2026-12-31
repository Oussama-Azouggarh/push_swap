/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 05:19:51 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/31 19:40:20 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int argc, char **argv)
{
    t_stack *a ;
    t_config config;
    
    config.bench = ON;
    config.strategy = ADAPTIVE;
    a = new_stack(0);
    if (!a)
        return (0);
    if (parse_args(a, argc, argv, &config) == OFF)
    {
        write(1, "Error\n", 6);
        free_stack(a);
        return (0);
    }
	print_stack(a);
	printf("\n\nstack size => %d\n\n", a->size);
    printf("bench => %d\n",config.bench);
    printf("strategy => %d\n",config.strategy);
/////////Desorder/////////////
   

////test simple sort ////////////	
    printf("After Sorting\n");



	selection_sort(a);
    print_stack(a);
    free_stack(a);
}

