/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilva-2 <gsilva-2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:14:20 by gsilva-2          #+#    #+#             */
/*   Updated: 2026/03/02 12:26:12 by gsilva-2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_print_reverse_alphabet(void)
{
    char digit;
 
    digit = 'z'; 

    while (digit>='a')
    {
        write (1,&digit,1);
        digit--;
    }
}
int main(void)
{
    ft_print_reverse_alphabet();
    return 0;
}