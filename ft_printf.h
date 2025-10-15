/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meesen <meesen@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 16:56:02 by meesen            #+#    #+#             */
/*   Updated: 2025/10/15 17:05:03 by meesen           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int ft_printf(const char *format, ...);
int ft_check(char c);
int ft_format(va_list *argv, char format);
int ft_putchar(char c);
int ft_putstr(char *str);
int ft_putnbr(int n);
int ft_put_unsigned(unsigned int n);
int ft_puthex(unsigned int n, int upper);
int ft_putptr(unsigned long ptr);

#endif