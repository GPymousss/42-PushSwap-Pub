/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guletill <guletill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:25:01 by guletill          #+#    #+#             */
/*   Updated: 2026/11/26 10:46:34 by guletill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSHSWAP_H
# define PUSHSWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdbool.h>
# include <limits.h>

# include "ftprintf/ftprintf.h"
# include "libft/libft.h"

# define NOT_FLAG		-1
# define STRAT_SIMPLE	0
# define STRAT_MEDIUM	1
# define STRAT_COMPLEX	2
# define STRAT_ADAPTIVE	3
# define FLAG_BENCH		4
# define FLAG_UNKNOWN	5

typedef struct s_data
{
	int		strategy;
	bool	bench;
	int		start;
	int		*a;
	int		*b;
	int		size_a;
	int		size_b;
}	t_data;

int		ftcheckflag(char *arg);
int		ftparseflags(char **argv, int *strategy, bool *bench);

bool	ftchecknumber(char **argv, int start);
bool	ftcheckdup(char **argv, int start);
bool	ftatoi_safe(char *s, int *out);
bool	ftparsing(t_data *d, char **argv);
bool	ftinit(t_data *d, int argc, char **argv);

void	ftfree_data(t_data *d);

#endif
