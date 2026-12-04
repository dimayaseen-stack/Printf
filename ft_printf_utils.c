/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <deema.lababneh@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 18:32:42 by dlababne          #+#    #+#             */
/*   Updated: 2026/12/04 21:37:18 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
       
int print_unsigned(unsigned int nbr)
{
    int count;

    count = 0;
    if (nbr >= 10)
    {
        count = print_unsigned(nbr / 10);
        if (count == -1)
            return (-1);
    }
    if (print_char((nbr % 10) + '0') == -1)
        return (-1);
    return (count + 1);
}

int print_hexa(unsigned int n, char c)
{
    if (c == 'X')
        return (print_hexa_ptr((uintptr_t)n, "0123456789ABCDEF"));
    return (print_hexa_ptr((uintptr_t)n, "0123456789abcdef"));
}

int print_hexa_ptr(uintptr_t add, char *str)
{
    int count;

    count = 0;
    if (add >= 16)
    {
        count = print_hexa_ptr(add / 16, str);
        if (count == -1)
            return (-1);
    }
    if (print_char(str[add % 16]) == -1)
        return (-1);
    return (count + 1);
}

int print_pointer(void *ptr)
{
    uintptr_t address;
    int count;

    if (!ptr)
    {
        if (write(1, "(nil)", 5) == -1)
            return (-1);
        return (5);
    }
    if (write(1, "0x", 2) == -1)
        return (-1);
    address = (uintptr_t)ptr;
    count = print_hexa_ptr(address, "0123456789abcdef");
    if (count == -1)
        return (-1);
    return (count + 2);
}