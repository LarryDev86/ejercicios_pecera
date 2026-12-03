/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotone.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfredon <alfredon@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:22:25 by alfredon          #+#    #+#             */
/*   Updated: 2026/12/03 11:36:26 by alfredon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char rotone(char letra)
{
    if (letra == 'z')
        letra = 'a';
    else if (letra == 'Z')
        letra = 'A';
    else if ((letra >= 'a' && letra <= 'y') || (letra >= 'A' && letra <= 'Y'))
        letra += 1;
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
                c = rotone(argv[1][i]);
                write (1, &c, 1);
                i++;
            }
    }
    write (1, "\n", 1);
	
	return (0);
}

/*
	SOLO puntuar que me he dejado  

	return (letra -= 13); si es return puedes hacerlo asi letra - 13
	si no lleva return letra -= 13; tiene que ser con -=
*/
