/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilva-2 <gsilva-2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:17:14 by gsilva-2          #+#    #+#             */
/*   Updated: 2026/03/02 13:13:39 by gsilva-2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_print_numbers(void)
{
    char digit;
 
    digit = '0'; 

    while (digit>='9')
    {
        write (1,&digit,1);
        digit--;
    }
}
int main(void)
{
    ft_print_numbers();
    return 0;
}