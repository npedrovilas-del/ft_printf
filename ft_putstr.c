/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pneto-vi <pneto-vi@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 20:08:52 by pneto-vi          #+#    #+#             */
/*   Updated: 2026/04/23 20:09:47 by pneto-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	c;
	int	count;

	count = 0;
	if (!s)
		return (write(1, "(null)", 6));
	c = 0;
	while (s[c] != '\0')
	{
		write(1, &s[c], 1);
		c++;
		count++;
	}
	return (count);
}
