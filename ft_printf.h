/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <deema.lababneh@learner.42.tech>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:02:50 by dlababne          #+#    #+#             */
/*   Updated: 2026/12/04 21:40:53 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdint.h>
# include <stdlib.h>
# include <unistd.h>

int		print_hexa_ptr(uintptr_t add, char *str);
int		ft_printf(const char *format, ...);
int		print_char(int c);
int		print_string(char *str);
int		print_decimal(int n);
int		print_unsigned(unsigned int n);
int		print_hexa(unsigned int n, char c);
int		print_pointer(void *ptr);
char	*ft_itoa(int n);

#endif
