/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pneto-vi <pneto-vi@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 20:06:30 by pneto-vi          #+#    #+#             */
/*   Updated: 2026/04/23 20:06:31 by pneto-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long int	f;
	int			count;
	char		c;

	count = 0;
	f = n;
	if (f < 0)
	{
		write(1, "-", 1);
		f = -f;
		count++;
	}
	if (f >= 10)
		count += ft_putnbr((f / 10));
	c = (f % 10) + '0';
	write (1, &c, 1);
	count++;
	return (count);
}
