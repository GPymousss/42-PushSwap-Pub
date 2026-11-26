/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guletill <guletill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:36:28 by guletill          #+#    #+#             */
/*   Updated: 2026/11/26 10:53:52 by guletill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

int	main(int argc, char **argv)
{
	t_data	d;

	if (argc < 2)
		return (0);
	if (!ftparsing(&d, argv))
		return (1);
	if (!ftinit(&d, argc, argv))
		return (1);
	ftfree_data(&d);
	return (0);
}
