/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ftinit.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guletill <guletill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 10:47:37 by guletill          #+#    #+#             */
/*   Updated: 2026/11/26 10:53:45 by guletill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pushswap.h"

bool	ftinit(t_data *d, int argc, char **argv)
{
	int	i;

	d->a = NULL;
	d->b = NULL;
	d->size_a = argc - d->start;
	d->size_b = 0;
	if (d->size_a == 0)
		return (true);
	d->a = malloc(sizeof(int) * d->size_a);
	d->b = malloc(sizeof(int) * d->size_a);
	if (!d->a || !d->b)
	{
		ftfree_data(d);
		ftprintf(2, "Error\n");
		return (false);
	}
	i = -1;
	while (++i < d->size_a)
		ftatoi_safe(argv[d->start + i], &d->a[i]);
	return (true);
}

void	ftfree_data(t_data *d)
{
	free(d->a);
	free(d->b);
	d->a = NULL;
	d->b = NULL;
}
