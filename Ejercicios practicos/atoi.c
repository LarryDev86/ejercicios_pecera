/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfredon <alfredon@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:11:13 by alfredon          #+#    #+#             */
/*   Updated: 2026/12/03 13:13:21 by alfredon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int     ft_atoi(const char *str)
{
    int i = 0;
    int negative = 0; //total negativos;
    int valor = 0; //valor a devolver.
    
    while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
        i++;
    while (str[i] == '-' || str[i] == '+')
        {
            if (str[i] == '-')
                negative++;
            i++;
        }
    while (str[i] >= '0' && str[i] <= '9')
        {
            valor = valor * 10 + (str[i] - '0');
            i++;
        }
    if (negative % 2 == 1)
        valor = -valor;
    return (valor);
}
/*
	IMPORTANTE: hace lo contrario que putnumber
	aqui valor * 10 (arg[i] - '0');
	mientras que en putnumber es:
	valor / 10 (arg[i] + '0');
*/
