/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ftcheckflags.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guletill <guletill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 10:12:26 by guletill          #+#    #+#             */
/*   Updated: 2026/11/26 10:56:07 by guletill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

int	ftcheckflag(char *arg)
{
	if (arg[0] != '-' || arg[1] != '-')
		return (NOT_FLAG);
	if (!ftstrncmp(arg, "--simple", 9))
		return (STRAT_SIMPLE);
	if (!ftstrncmp(arg, "--medium", 9))
		return (STRAT_MEDIUM);
	if (!ftstrncmp(arg, "--complex", 10))
		return (STRAT_COMPLEX);
	if (!ftstrncmp(arg, "--adaptive", 11))
		return (STRAT_ADAPTIVE);
	if (!ftstrncmp(arg, "--bench", 8))
		return (FLAG_BENCH);
	return (FLAG_UNKNOWN);
}

int	ftparseflags(char **argv, int *strategy, bool *bench)
{
	int	i;
	int	f;

	i = 1;
	while (argv[i])
	{
		f = ftcheckflag(argv[i]);
		if (f == NOT_FLAG)
			break ;
		if (f == FLAG_UNKNOWN)
			return (-1);
		if (f == FLAG_BENCH)
			*bench = true;
		else
			*strategy = f;
		i++;
	}
	return (i);
}
