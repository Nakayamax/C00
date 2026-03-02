/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilva-2 <gsilva-2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:12:00 by gsilva-2          #+#    #+#             */
/*   Updated: 2026/03/02 19:26:00 by gsilva-2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_print_alphabet(void)
{
    char digit;
 
    digit = 'a'; 

    while (digit<= 'z')
    {
        write (1,&digit,1);
        digit++;
    }
}
    
/*int main(void)
{
    ft_print_alphabet();
    return 0;
}*/