/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sshimots <sshimots@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 17:28:40 by sshimots          #+#    #+#             */
/*   Updated: 2025/05/22 12:26:54 by sshimots         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put(va_list ap, int fmt)
{
	if (fmt == 0)
		return (ft_putchar((char)va_arg(ap, int)));
	else if (fmt == 1)
		return (ft_putstr(va_arg(ap, char *)));
	else if (fmt == 2)
		return (ft_putadress1(va_arg(ap, void *)));
	else if (fmt == 3 || fmt == 4)
		return (ft_putnbr(va_arg(ap, int)));
	else if (fmt == 5)
		return (ft_putu(va_arg(ap, unsigned int)));
	else if (fmt == 6)
		return (ft_putx(va_arg(ap, unsigned int)));
	else if (fmt == 7)
		return (ft_putupperx(va_arg(ap, unsigned int)));
	else if (fmt == 8)
		return (write(1, "%", 1));
	else
		return (0);
}

int	judge_format(char c, char *formats)
{
	int	i;

	i = 0;
	while (formats[i])
	{
		if (c == formats[i])
			return (i);
		i++;
	}
	return (-1);
}

int	ft_printf(const char *str, ...)
{
	va_list	ap;
	int		i;
	int		count;
	int		fmt;

	if (!str)
		return (-1);
	va_start(ap, str);
	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1])
		{
			fmt = judge_format(str[i + 1], "cspdiuxX%");
			if (fmt >= 0 && fmt <= 8)
				count += ft_put(ap, fmt);
			i += 2;
		}
		else
			count += write(1, &str[i++], 1);
	}
	va_end(ap);
	return (count);
}
