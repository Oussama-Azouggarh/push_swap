/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 23:56:40 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/25 07:15:47 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int      count_words(char const *s, char c)
{
    int     count;

    count = 0;
    while (*s && *s == c)
        s++;
    while (*s != '\0')
    {
        count++;
        while(*s && *s != c)
            s++;
        while(*s && *s == c)
            s++;
    }
    return (count);
}

static char     *copy_word(char const *s, char c)
{
    char        *arr;
    int         len;
    int         i;
    
    len = 0;
    i = 0;
    while (*s && *s == c)
        s++;
    while (s[len] && s[len] != c)
        len++;
    arr = malloc(len + 1);
    if (!arr)
        return (NULL);
    while (*s && *s != c)
    {
        arr[i] = *s++;
        i++;
    }
    arr[i] = '\0';
    return (arr);
}

static void free_all(char **splited, int a)
{
    while(a > 0)
    {
        a--;
        free(splited[a]);
    }
    free(splited);
}

char    **split_args(char const *s, char c)
{
    char    **splited;
    int     i;
    int     a;
    int j;
    
    if (!s)
        return (NULL);
    i = count_words(s, c);
    if (i == 0)
        return (NULL);
    splited = malloc(sizeof(char *) * ( i + 1));
    if (!splited)
        return (NULL);
    
    j = i;
    i = 0;
    a = 0;
    while (j)
    {
        splited[a] = copy_word(&s[i], c);
        if (!splited[a])
        {
            free_all(splited, a);
            return (NULL);
        }
        while (s[i] && s[i] == c)
            i++;
        while (s[i] && s[i] != c)
            i++;
        a++;
        j--;
    }
    splited[a] = NULL;
    return (splited);
}
