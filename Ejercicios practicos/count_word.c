/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_word.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfredon <alfredon@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:58:52 by alfredon          #+#    #+#             */
/*   Updated: 2026/12/02 15:41:13 by alfredon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
    int i;
    int count;
    int is_word;
    char c;
    int j;
    
    i = 0;
    is_word = 0;
    count = 0;
	if (argc == 2)
    {
        while (i < argc - 1)
        {
            j = 0;
            while (argv[1][j])
                {
                    if (argv[1][j] != ' ' && argv[1][j] != '\t' && is_word == 0)
                    {
                        count++;
                        is_word = 1;
                    }
                    if (argv[1][j] == ' ' || argv[1][j] == '\t')
                        is_word = 0;
                    j++;
                }
            i++;
        }
        c = count + '0';
        write (1, &c, 1);
    }

    write (1, "\n", 1);
	return (0);
}

