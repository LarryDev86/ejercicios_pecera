/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   putnumber.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfredon <alfredon@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:08:18 by alfredon          #+#    #+#             */
/*   Updated: 2026/12/02 18:08:26 by alfredon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	char c;
    long num;

    num = nb;
    if (num < 0)
    {
        write (1, "-", 1);
        num = -num;
    }
    if (num > 9)
        ft_putnbr(num / 10);
    c = (num % 10) + '0';
    write (1, &c, 1);
}

/*
1. definir un long para evitar que si me llega un numero muy largo no desvode
2. igualer el parametro al long
3. comprabar si es negativo, para escribir e - y el valor de long ponerlo negativo asi:
    num = -num;
4. despues hacer el recursivo 

    if (num > 9)
        funcion( num / 10);
    c = (num % 10) + '0';
5. Escribir el valor final.

*/
