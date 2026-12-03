/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/08 17:48:13 by pschmunk          #+#    #+#             */
/*   Updated: 2024/03/20 14:47:53 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	check_type(const char *input, unsigned int id, va_list args)
{
	if (input[id] == 'c')
		return (ft_print_chr(args));
	else if (input[id] == 's')
		return (ft_print_str(args));
	else if (input[id] == 'p')
		return (ft_print_ptr(args));
	else if (input[id] == 'd')
		return (ft_print_int(args));
	else if (input[id] == 'i')
		return (ft_print_int(args));
	else if (input[id] == 'u')
		return (ft_print_u_int(args));
	else if (input[id] == 'x')
		return (ft_print_hex_lower(args));
	else if (input[id] == 'X')
		return (ft_print_hex_upper(args));
	else if (input[id] == '%')
	{
		ft_putchar_fd('%', 1);
		return (1);
	}
	return (0);
}

int	ft_printf(const char *input, ...)
{
	int		i;
	int		count;
	va_list	args;

	i = 0;
	count = 0;
	va_start(args, input);
	while (input[i])
	{
		if (input[i] == '%')
		{
			i++;
			count = count + check_type(input, i, args);
		}
		else
		{
			write(1, &input[i], 1);
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}
