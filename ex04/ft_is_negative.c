/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilva-2 <gsilva-2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:17:07 by gsilva-2          #+#    #+#             */
/*   Updated: 2026/03/02 19:24:18 by gsilva-2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_is_negative(int n)
    {
  if (n <   0)  
        {
            write(1,"N",1);
        }
        else
        {
            write(1,"P",1);
        }
    }

/*int main(void)
{
    ft_is_negative(-10);
    ft_is_negative(0);
    ft_is_negative(10);
    return (0);
}*/