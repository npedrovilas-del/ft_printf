/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pneto-vi <pneto-vi@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 20:06:49 by pneto-vi          #+#    #+#             */
/*   Updated: 2026/04/23 20:08:06 by pneto-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check_text(char letter, va_list(list))
{
	int	count;

	count = 0;
	if (letter == 'c')
		count += ft_putchar(va_arg(list, int));
	else if (letter == 's')
		count += ft_putstr(va_arg(list, char *));
	else if (letter == 'd' || letter == 'i')
		count += ft_putnbr(va_arg(list, int));
	else if (letter == 'u')
		count += ft_putnbr_unsigned(va_arg(list, unsigned int));
	else if (letter == 'x' || letter == 'X')
		count += ft_hex_convert(va_arg(list, unsigned int), letter);
	else if (letter == 'p')
		count += ft_print_ptr(va_arg(list, unsigned long));
	else if (letter == '%')
		count += ft_putchar('%');
	return (count);
}

int	ft_printf(const char *f, ...)
{
	va_list	list;
	int		i;
	int		count;

	if (!f)
		return (-1);
	va_start(list, f);
	i = 0;
	count = 0;
	while (f[i] != '\0')
	{
		if (f[i] == '%')
		{
			count += check_text(f[i + 1], list);
			i++;
		}
		else
			count += write(1, &f[i], 1);
		i++;
	}
	va_end(list);
	return (count);
}
