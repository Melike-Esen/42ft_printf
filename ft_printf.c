/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 16:55:58 by meesen            #+#    #+#             */
/*   Updated: 2025/10/15 17:23:03 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_check(char c)
{
    if (c == 'c' || c == 's' || c == 'p')
        return (1);
    if (c == 'd' || c == 'i' || c == 'u')
        return (1);
    if (c == 'x' || c == 'X' || c == '%')
        return (1);
    return (0);
}

int ft_format(va_list *argv, char format)
{
    if (format == 'c')
        return (ft_putchar(va_arg(*argv, int)));
    else if (format == 's')
        return (ft_putstr(va_arg(*argv, char *)));
    else if (format == 'p')
        return (ft_putptr(va_arg(*argv, unsigned long)));
    else if (format == 'd' || format == 'i')
        return (ft_putnbr(va_arg(*argv, int)));
    else if (format == 'u')
        return (ft_put_unsigned(va_arg(*argv, unsigned int)));
    else if (format == 'x')
        return (ft_puthex(va_arg(*argv, unsigned int), 0));
    else if (format == 'X')
        return (ft_puthex(va_arg(*argv, unsigned int), 1));
    else if (format == '%')
        return (ft_putchar('%'));
    return (0);
}

int ft_printf(const char *format, ...)
{
    int i;
    int len;
    int count;
    va_list argv;

    if (!format)
        return (-1);
    i = 0;
    len = 0;
    va_start(argv, format);
    while (format[i])
    {
        if (format[i] == '%' && ft_check(format[i + 1]))
        {
            count = ft_format(&argv, format[++i]);
            if (count == -1)
                return (va_end(argv), -1);
            len += count;
        }
        else
            len += ft_putchar(format[i]);
        i++;
    }
    va_end(argv);
    return (len);
}

