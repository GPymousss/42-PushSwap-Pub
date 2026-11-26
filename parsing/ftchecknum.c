/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ftchecknum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guletill <guletill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:37:07 by guletill          #+#    #+#             */
/*   Updated: 2026/11/26 10:54:00 by guletill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

static bool	ftisnumber(char *s)
{
	size_t	i;

	i = 0;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (!s[i])
		return (false);
	while (s[i])
	{
		if (!ftisdigit(s[i]))
			return (false);
		i++;
	}
	return (true);
}

bool	ftatoi_safe(char *s, int *out)
{
	long	res;
	int		sign;
	size_t	i;

	res = 0;
	sign = 1;
	i = 0;
	if (s[i] == '-')
		sign = -1;
	if (s[i] == '-' || s[i] == '+')
		i++;
	while (s[i])
	{
		res = res * 10 + (s[i] - '0');
		if (sign * res > INT_MAX || sign * res < INT_MIN)
			return (false);
		i++;
	}
	*out = (int)(sign * res);
	return (true);
}

bool	ftchecknumber(char **argv, int start)
{
	int	i;
	int	num;

	i = start;
	while (argv[i])
	{
		if (!ftisnumber(argv[i]) || !ftatoi_safe(argv[i], &num))
			return (false);
		i++;
	}
	return (true);
}
