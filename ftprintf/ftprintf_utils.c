/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ftprintf_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guletill <guletill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:41:30 by guletill          #+#    #+#             */
/*   Updated: 2026/11/26 10:54:30 by guletill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ftprintf.h"

static int	ftputhex_long(unsigned long n, int fd)
{
	int		r;
	char	*b;

	r = 0;
	b = "0123456789abcdef";
	if (n > 15)
	{
		r += ftputhex_long(n / 16, fd);
		r += ftputchar(b[n % 16], fd);
	}
	else
		r += ftputchar(b[n], fd);
	return (r);
}

int	ftputptr(void *ptr, int fd)
{
	int				r;
	unsigned long	n;

	r = 0;
	n = (unsigned long)ptr;
	if (n == 0)
		return (ftputstr("(nil)", fd));
	r += ftputstr("0x", fd);
	r += ftputhex_long(n, fd);
	return (r);
}

int	ftputhex(unsigned int nbr, int upc, int fd)
{
	int		r;
	char	*b;

	r = 0;
	if (upc)
		b = "0123456789ABCDEF";
	else
		b = "0123456789abcdef";
	if (nbr > 15)
	{
		r += ftputhex(nbr / 16, upc, fd);
		r += ftputchar(b[nbr % 16], fd);
	}
	else
		r += ftputchar(b[nbr], fd);
	return (r);
}

int	ftputnbr_unsigned(unsigned int nbr, int fd)
{
	int	r;

	r = 0;
	if (nbr > 9)
	{
		r += ftputnbr_unsigned(nbr / 10, fd);
		r += ftputchar((nbr % 10) + '0', fd);
	}
	else
		r += ftputchar(nbr + '0', fd);
	return (r);
}

int	ftputnbr(int nbr, int fd)
{
	int	r;

	r = 0;
	if (nbr == -2147483648)
		return (ftputstr("-2147483648", fd));
	if (nbr < 0)
	{
		r += ftputchar('-', fd);
		nbr = -nbr;
	}
	if (nbr >= 10)
	{
		r += ftputnbr(nbr / 10, fd);
		r += ftputnbr(nbr % 10, fd);
	}
	else
		r += ftputchar(nbr + '0', fd);
	return (r);
}
