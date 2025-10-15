#include "ft_printf.h"

int ft_putnbr(int n)
{
    int len;
    long num;

    len = 0;
    num = n;
    if (num < 0)
    {
        if (write(1, "-", 1) == -1)
            return (-1);
        len++;
        num = -num;
    }
    if (num >= 10)
        len += ft_putnbr(num / 10);
    len += ft_putchar((num % 10) + '0');
    return (len);
}

int ft_put_unsigned(unsigned int n)
{
    int len;

    len = 0;
    if (n >= 10)
        len += ft_put_unsigned(n / 10);
    len += ft_putchar((n % 10) + '0');
    return (len);
}


int ft_puthex(unsigned int n, int upper)
{
    int     len;
    char    *base;

    len = 0;
    if (upper)
        base = "0123456789ABCDEF";
    else
        base = "0123456789abcdef";
    if (n >= 16)
        len += ft_puthex(n / 16, upper);
    len += ft_putchar(base[n % 16]);
    return (len);
}

static int ft_puthex_long(unsigned long n)
{
    int     len;
    char    *base;

    len = 0;
    base = "0123456789abcdef";
    if (n >= 16)
        len += ft_puthex_long(n / 16);
    len += ft_putchar(base[n % 16]);
    return (len);
}

int ft_putptr(unsigned long ptr)
{
    int len;

    len = 0;
    if (write(1, "0x", 2) == -1)
        return (-1);
    len += 2;
    if (ptr == 0)
        len += ft_putchar('0');
    else
        len += ft_puthex_long(ptr);
    return (len);
}

