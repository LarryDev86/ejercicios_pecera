/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_word.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfredon <alfredon@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:50:48 by alfredon          #+#    #+#             */
/*   Updated: 2026/12/02 17:56:40 by alfredon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
    int i;
    int j;
    int k = 0;
    if (argc == 2)
    {
        i = 0;      
        while (i < argc - 1)
            {   
                j = 0;             
                while (argv[1][j] == ' ' || argv[1][j] == '\t')
                    j++;
                k = j;
                while (argv[1][j] != ' ' && argv[1][j])
                        j++;
                break;
            }
        while (k < j)
            {
                write (1, &argv[1][k], 1);
                k++;
            }
    }
    write (1, "\n", 1);
	return (0);
}

