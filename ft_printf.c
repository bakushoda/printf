/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshoda <bshoda@student.42tokyo.jp>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 16:40:57 by bshoda            #+#    #+#             */
/*   Updated: 2026/05/30 18:28:20 by bshoda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;
	int		printed;

	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			printed = ft_put_format(format[i], args);
		}
		else
			printed = ft_putchar(format[i]);
		if (printed == -1)
		{
			va_end(args);
			return (-1);
		}
		count += printed;
		i++;
	}
	va_end(args);
	return (count);
}
