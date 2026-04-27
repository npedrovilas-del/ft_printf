/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pneto-vi <pneto-vi@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 20:13:45 by pneto-vi          #+#    #+#             */
/*   Updated: 2026/04/23 20:16:55 by pneto-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_aux(unsigned long f)
{
	int		count;
	char	*base;

	count = 0;
	base = "0123456789abcdef";
	if (f >= 16)
		count += ft_print_aux (f / 16);
	write (1, &base[f % 16], 1);
	count ++;
	return (count);
}

int	ft_print_ptr(unsigned long f)
{
	int	count;

	count = 0;
	if (f == 0)
		return (write (1, "(nil)", 5));
	count += write (1, "0x", 2);
	count += ft_print_aux(f);
	return (count);
}
