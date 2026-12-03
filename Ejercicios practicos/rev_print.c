/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfredon <alfredon@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:07:54 by alfredon          #+#    #+#             */
/*   Updated: 2026/12/02 20:09:41 by alfredon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
    int i;
    int j;
    
	if (argc == 2)
    {
        i = 0;
        while (argv[1][i])
            i++;
        j = i - 1;
        while (j >= 0)
            {
                write (1, &argv[1][j], 1);
                j--;
            }
    }
    write (1, "\n", 1);
	
	return (0);
}

/*
basicamente este lo que hace es imprimir los caracteres a la inversa.

IMPORTANTE: cuando calculas la longitud de array como es el caso
de i has de contar de quitarle - 1 porque en la ulima posicion 
que se queda es en la de '\0' mucho ojo con esto.
*/
