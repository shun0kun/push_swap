/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_functions1.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sshimots <sshimots@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 17:29:02 by sshimots          #+#    #+#             */
/*   Updated: 2025/05/16 21:14:04 by sshimots         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *s)
{
	int	count;

	if (!s)
		return (write(1, "(null)", 6));
	count = 0;
	while (s[count])
	{
		write(1, &s[count], 1);
		count++;
	}
	return (count);
}

void	ft_putadress2(uintptr_t n, int *count)
{
	char	c;

	if (n >= 16)
		ft_putadress2(n / 16, count);
	n = n % 16;
	if (n < 10)
		c = n + '0';
	else
		c = (n - 10) + 'a';
	*count += write(1, &c, 1);
}

int	ft_putadress1(void *p)
{
	uintptr_t	n;
	int			count;

	if (!p)
		return (write(1, "(nil)", 5));
	count = 0;
	n = (uintptr_t)p;
	count += write(1, "0x", 2);
	ft_putadress2(n, &count);
	return (count);
}

int	ft_putnbr(int n)
{
	int		count;
	char	c;

	count = 0;
	if (n == INT_MIN)
		return (write(1, "-2147483648", 11));
	if (n < 0)
	{
		count += write(1, "-", 1);
		n = -n;
	}
	if (n >= 10)
	{
		count += ft_putnbr(n / 10);
	}
	c = n % 10 + '0';
	count += write(1, &c, 1);
	return (count);
}
