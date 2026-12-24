/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 05:19:51 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/24 05:45:20 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int argc, char **argv)
{
    printf("argc => %d\n", argc);
    printf("argv => %s\n\n", argv[1]);
    
    if (argc == 1)
        return 0;
    char **arrs = split_args(argv[1], ' ');

    int i = 0;
    while (arrs[i])
    {
        printf("arr %d => %s\n", i , arrs[i]);
        i++;
    }
}













    // t_stack *s = malloc(sizeof(t_stack));
    
    
    // int a = 11;
    // int b = 12;
    // int c = 13;
    // t_node *n1 = malloc(sizeof(t_node)); 
    // t_node *n2 = malloc(sizeof(t_node)); 
    // t_node *n3 = malloc(sizeof(t_node)); 
    
    // s->top = n1;
    // s->size = 3;
    
    // n1->value = a;
    // n2->value = b;
    // n3->value = c;
    
    // n1->next = n2;
    // n2->next = n3;
    // n3->next = n1;
    
    // n1->prev = n3;
    // n3->prev = n2;
    // n2->prev = n1;

    // t_node *new_node = malloc(sizeof(t_node));
    // new_node->value = 20;
    // new_node->next = NULL;
    // new_node->prev = NULL;

    
    
    // print(s);

    // printf("\n");

    // // sa(s);

    // lst_add_front(s , new_node);
    // printf("\n");

    
    // print(s);

    // printf("\n");
    
    // t_node *removed = lst_remove_front(s);
    
    // printf("\n");

    // print(s);

    // printf("\n");

    // printf("%d\n", removed->value);