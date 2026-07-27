/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_numbers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshoda <bshoda@student.42tokyo.jp>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 18:35:00 by bshoda            #+#    #+#             */
/*   Updated: 2026/05/30 18:35:00 by bshoda           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	int		count;
	int		printed;
	long	nb;

	count = 0;
	nb = n;
	if (nb < 0)
	{
		printed = ft_putchar('-');
		if (printed == -1)
			return (-1);
		count += printed;
		nb = -nb;
	}
	if (nb >= 10)
	{
		printed = ft_putnbr(nb / 10);
		if (printed == -1)
			return (-1);
		count += printed;
	}
	printed = ft_putchar((nb % 10) + '0');
	if (printed == -1)
		return (-1);
	count += printed;
	return (count);
}

int	ft_putunbr(unsigned int n)
{
	int	count;
	int	printed;

	count = 0;
	if (n >= 10)
	{
		printed = ft_putunbr(n / 10);
		if (printed == -1)
			return (-1);
		count += printed;
	}
	printed = ft_putchar((n % 10) + '0');
	if (printed == -1)
		return (-1);
	count += printed;
	return (count);
}

int	ft_puthex(unsigned long n, char *base)
{
	int	count;
	int	printed;

	count = 0;
	if (n >= 16)
	{
		printed = ft_puthex(n / 16, base);
		if (printed == -1)
			return (-1);
		count += printed;
	}
	printed = ft_putchar(base[n % 16]);
	if (printed == -1)
		return (-1);
	count += printed;
	return (count);
}

int	ft_putptr(void *ptr)
{
	int	count;
	int	printed;

	if (ptr == NULL)
		return (ft_putstr("(nil)"));
	count = ft_putstr("0x");
	if (count == -1)
		return (-1);
	printed = ft_puthex((unsigned long)ptr, "0123456789abcdef");
	if (printed == -1)
		return (-1);
	count += printed;
	return (count);
}
