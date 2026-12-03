/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_13.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfredon <alfredon@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:07:24 by alfredon          #+#    #+#             */
/*   Updated: 2026/12/03 11:13:05 by alfredon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char rot_13(char letra)
{
    if (letra >= 65 && letra <= 77)
        return (letra + 13);
    if (letra >= 78 && letra <= 90)
        return (letra - 13);
    if (letra >= 97 && letra <= 109)
        return (letra + 13);
    if (letra >= 110 && letra <= 122)
        return (letra - 13);
    return (letra);
}

int	main(int argc, char **argv)
{
    int i;
    char c;
    
     if (argc == 2)
     {
            i = 0;
             while (argv[1][i])
                 {
                     c = rot_13(argv[1][i]);
                     write (1, &c, 1);
                     i++;
                 }
     }
    write (1, "\n", 1);
	
	return (0);
}
/*
	Detalle importante con poner el resturn al final del metodo,
	para si no es ninguna letra tanto minuscula como mayuscula 
	devuelva letra.
	IMORTANTE: 
		para invocar el metodo dentro del write no se puede
		hay que declarar el char y ya esta.
*/
