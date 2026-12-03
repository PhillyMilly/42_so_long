/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex_upper.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/09 21:05:54 by pschmunk          #+#    #+#             */
/*   Updated: 2024/03/20 14:48:04 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_print_hex_upper(va_list args)
{
	unsigned int	n;

	n = va_arg(args, unsigned int);
	if (n == 0)
	{
		ft_putchar_fd('0', 1);
		return (1);
	}
	return (ft_print_nbr(n, 55, 16));
}
