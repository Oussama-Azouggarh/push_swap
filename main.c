/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 05:19:51 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/30 21:31:36 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int argc, char **argv)
{
    printf("argc => %d\n", argc);
    

    t_stack *a = new_stack(0);
    printf("size => %d\n", a->size);
    printf("top => %p\n", a->top);
    
        
    printf("Before parsing\n");

    if (parse_args(a, argc, argv) == OFF)
    {
        printf("Parsing failed\n");
        free_stack(a);
        return (0);
    }

    printf("After parsing\n");
	print_stack(a);
	printf("\n\nstack size => %d\n", a->size);
    /////////disorder/////////////
    printf("disorder => %f\n", disorder(a));

////test simple sort ////////////	
    printf("After Sorting\n");



	selection_sort(a);
    print_stack(a);
    printf("\n\nstack size => %d\n", a->size);

    free_stack(a);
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
