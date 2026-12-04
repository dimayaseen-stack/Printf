/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <deema.lababneh@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:06:01 by dlababne          #+#    #+#             */
/*   Updated: 2026/12/04 21:40:32 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int print_char(int c)
{
    char    ch;

    ch = (char)c;
    if (write(1, &ch, 1) == -1)
        return (-1);
    return (1);
}

int print_string(char *str)
{
    int i;

    i = 0;
    if (!str)
        str = "(null)";
    while (str[i])
    {
        if (print_char(str[i]) == -1)
            return (-1);
        i++;
    }
    return (i);
}

int	check_conversion(char c, va_list *f)
{
	if (c == 'c')
		return (print_char(va_arg(*f, int)));
	else if (c == 's')
		return (print_string(va_arg(*f, char *)));
	else if (c == 'p')
		return (print_pointer(va_arg(*f, void *)));
	else if (c == 'd' || c == 'i')
		return (print_decimal(va_arg(*f, int)));
	else if (c == 'u')
		return (print_unsigned(va_arg(*f, unsigned int)));
	else if (c == 'x' || c == 'X')
		return (print_hexa(va_arg(*f, unsigned int), c));
	else if (c == '%')
	{
		if(write(1, &c, 1) == -1)
			return(-1);
		return (1);
	}
	return (0);
}

int	handle_format(const char *format, va_list *f, int *count)
{
	int	result;

	if (format[0] == '%' && format[1])
	{
		result = check_conversion(format[1], f);
		if (result < 0)
			return (-1);
		*count += result;
		return (2);
	}
	if (write(1, format, 1) == -1)
	    return (-1);
	(*count)++;
	return (1);
}

int	ft_printf(const char *format, ...)
{
	va_list	f;
	int		i;
	int		count;
	int		result;

	i = 0;
	count = 0;
	if (!format)
		return (-1);
	va_start(f, format);
	while (format[i])
	{
		result = handle_format(&format[i], &f, &count);
		if (result < 0)
		{
			va_end(f);
			return (-1);
		}
		i += result;
	}
	va_end(f);
	return (count);
}
