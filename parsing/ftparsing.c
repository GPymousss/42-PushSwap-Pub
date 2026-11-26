/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ftparsing.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guletill <guletill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:50:18 by guletill          #+#    #+#             */
/*   Updated: 2026/11/26 10:53:58 by guletill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

bool	ftparsing(t_data *d, char **argv)
{
	d->strategy = STRAT_ADAPTIVE;
	d->bench = false;
	d->start = ftparseflags(argv, &d->strategy, &d->bench);
	if (d->start == -1 || !ftchecknumber(argv, d->start)
		|| !ftcheckdup(argv, d->start))
	{
		ftprintf(2, "Error\n");
		return (false);
	}
	return (true);
}
