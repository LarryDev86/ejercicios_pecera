/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strdup.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfredon <alfredon@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:22:00 by alfredon          #+#    #+#             */
/*   Updated: 2026/12/02 18:22:11 by alfredon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
/*
    Aqui basicamente hay duplicar el cotenido de un array en un malloc.
*/
char    *ft_strdup(char *src)
{
	int i;
    char *m;
    
    i = 0;
    while (src[i])
        i++;
    m = malloc(sizeof(char) * (i + 1));
    i = 0;
    while (src[i])
        {
            m[i] = src[i];
            i++;
        }
    return (m);
}

