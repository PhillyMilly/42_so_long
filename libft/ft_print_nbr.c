/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/10 22:27:08 by pschmunk          #+#    #+#             */
/*   Updated: 2024/03/20 16:31:26 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_print_nbr(unsigned long long n, int mode, int base)
{
	unsigned long long	n_temp;
	int					count;

	n_temp = n;
	count = 0;
	while (n_temp > 0)
	{
		count++;
		n_temp = n_temp / base;
	}
	if (n != 0)
	{
		ft_print_nbr((n / base), mode, base);
		if ((n % base) < 10)
			ft_putchar_fd((n % base) + 48, 1);
		else
			ft_putchar_fd((n % base) + mode, 1);
	}
	return (count);
}
