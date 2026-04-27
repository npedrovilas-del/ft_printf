/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hex_convert.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pneto-vi <pneto-vi@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 20:10:07 by pneto-vi          #+#    #+#             */
/*   Updated: 2026/04/23 20:11:05 by pneto-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hex_convert(unsigned int f, char letter)
{
	char	*base;
	int		count;

	count = 0;
	if (letter == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (f >= 16)
		count += ft_hex_convert(f / 16, letter);
	write (1, &base[f % 16], 1);
	count++;
	return (count);
}
