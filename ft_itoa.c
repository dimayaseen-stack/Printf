/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <deema.lababneh@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:37:51 by dlababne          #+#    #+#             */
/*   Updated: 2026/12/04 21:40:27 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t  nbr_len(long int n)
{
        size_t  len;

        len = 1;
        if (n < 0)
        {
                len++;
                n = -n;
        }
        while (n > 9)
        {
                n = n / 10;
                len++;
        }
        return (len);
}

char    *ft_itoa(int n)
{
        size_t          i;
        long int        temp;
        char            *res;

        i = nbr_len(n);
        res = malloc(i + 1);
        if (!res)
                return (NULL);
        res[i] = '\0';
        i--;
        temp = n;
        if (temp < 0)
                temp = -temp;
        while (temp > 9)
        {
                res[i] = (temp % 10) + '0';
                temp = temp / 10;
                i--;
        }
        res[i] = (temp % 10) + '0';
        if (n < 0)
                res[0] = '-';
        return (res);
}


int	print_decimal(int n)
{
	int		count;
	char	*str;

	count = 0;
	str = ft_itoa(n);
	if (!str)
		return (-1);
	while (str[count])
	{
		if(print_char(str[count]) == -1)
                {
                        free(str);
                        return (-1);
                }
		count++;
	}
	free(str);
	return (count);
}
