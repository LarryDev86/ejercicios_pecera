/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   repeat_alpha.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfredon <alfredon@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:50:53 by alfredon          #+#    #+#             */
/*   Updated: 2026/12/02 19:56:31 by alfredon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int repeat_alpha(char letra)
{
    char letter = 'a';
    int count = 0;
    
    if (letra >= 'A' && letra <= 'Z')
	letter = 'A'; // con esto hacemos que contabilice las mayusculas.
    while (letter <= letra)
    {
        count++;
        letter++;
    }
    return (count);
}
int	main(int argc, char **argv)
{
    int i;
    int j;
    int k;
    
	if (argc == 2)
    {
        i = 0;
        while (argv[1][i])
            i++;
        j = 0;
        while (j < i)
            {

		if ((argv[1][j] < 'a' || argv[1][j] > 'z') && (argv[1][j] < 'A' || argv[1][j] > 'Z'))
		{
			write (1, &argv[1][j], 1);
		}
		else
		{
			k = 0;
			while (k < repeat_alpha(argv[1][j]))
			{
				write (1, &argv[1][j], 1);
				write (1, " ", 1);
				k++;
			}
		}
                j++;
            }
    }
    write (1, "\n", 1);
	
	return (0);
}
