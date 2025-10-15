/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 17:04:29 by meesen            #+#    #+#             */
/*   Updated: 2025/10/15 17:07:13 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putstr(char *str)
{
    int len;

    if (!str)
        str = "(null)";
    len = 0;
    while (str[len])
    {
        if (write(1, &str[len], 1) == -1)
            return (-1);
        len++;
    }
    return (len);
}
