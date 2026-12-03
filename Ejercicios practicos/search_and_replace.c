/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfredon <alfredon@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:58:57 by alfredon          #+#    #+#             */
/*   Updated: 2026/12/03 13:10:58 by alfredon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char    *search_and_replace(char *argv, char arg2, char arg3)
{
    int i;

    i = 0;
    while (argv[i])
    {
        if (argv[i] == arg2)
            argv[i] = arg3;
        i++;
    }
    return (argv);
}

int     main(int argc, char **argv)
{
    int i;

    if (argc == 4)
    {
        if (argv[2][0] && !argv[2][1]
            && argv[3][0] && !argv[3][1])
        {
            search_and_replace(argv[1], argv[2][0], argv[3][0]);
            i = 0;
            while (argv[1][i])
            {
                write(1, &argv[1][i], 1);
                i++;
            }
        }
    }
    write(1, "\n", 1);
    return (0);
}
