/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ftprintf.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guletill <guletill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:29:02 by guletill          #+#    #+#             */
/*   Updated: 2026/11/26 10:54:34 by guletill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FTPRINTF_H
# define FTPRINTF_H

# include "../pushswap.h"

int	ftprintf(int fd, const char *s, ...);
int	ftputchar(char ch, int fd);
int	ftputstr(char *str, int fd);
int	ftputnbr(int nbr, int fd);
int	ftputptr(void *ptr, int fd);
int	ftputnbr_unsigned(unsigned int nbr, int fd);
int	ftputhex(unsigned int nbr, int upc, int fd);

#endif
