/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ftprintf.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guletill <guletill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:37:49 by guletill          #+#    #+#             */
/*   Updated: 2026/11/26 10:54:32 by guletill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ftprintf.h"

int	ftputchar(char ch, int fd)
{
	write(fd, &ch, 1);
	return (1);
}

int	ftputstr(char *str, int fd)
{
	int	r;

	r = 0;
	if (!str)
		return (ftputstr("(null)", fd));
	while (str[r])
		r += ftputchar(str[r], fd);
	return (r);
}

static int	fthandle_format(char ch, va_list *args, int fd)
{
	int	r;

	r = 0;
	if (ch == 'c')
		r += ftputchar(va_arg(*args, int), fd);
	else if (ch == 's')
		r += ftputstr(va_arg(*args, char *), fd);
	else if (ch == 'd')
		r += ftputnbr(va_arg(*args, int), fd);
	else if (ch == 'i')
		r += ftputnbr(va_arg(*args, int), fd);
	else if (ch == 'p')
		r += ftputptr(va_arg(*args, void *), fd);
	else if (ch == 'u')
		r += ftputnbr_unsigned(va_arg(*args, unsigned int), fd);
	else if (ch == 'x')
		r += ftputhex(va_arg(*args, unsigned int), 0, fd);
	else if (ch == 'X')
		r += ftputhex(va_arg(*args, unsigned int), 1, fd);
	else if (ch == '%')
		r += ftputchar('%', fd);
	return (r);
}

int	ftprintf(int fd, const char *s, ...)
{
	va_list	args;
	int		i;
	int		r;

	i = 0;
	r = 0;
	va_start(args, s);
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1])
		{
			i++;
			r += fthandle_format(s[i], &args, fd);
		}
		else
			r += ftputchar(s[i], fd);
		i++;
	}
	va_end(args);
	return (r);
}
