/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ftcheckdup.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guletill <guletill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:36:26 by guletill          #+#    #+#             */
/*   Updated: 2026/11/26 10:54:06 by guletill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

bool	ftcheckdup(char **argv, int start)
{
	int	i;
	int	j;
	int	a;
	int	b;

	i = start;
	while (argv[i])
	{
		ftatoi_safe(argv[i], &a);
		j = i + 1;
		while (argv[j])
		{
			ftatoi_safe(argv[j], &b);
			if (a == b)
				return (false);
			j++;
		}
		i++;
	}
	return (true);
}
