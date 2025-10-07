/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_functions2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sshimots <sshimots@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 17:29:06 by sshimots          #+#    #+#             */
/*   Updated: 2025/05/22 12:27:18 by sshimots         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putu(unsigned int n)
{
	int		count;
	char	c;

	count = 0;
	if (n >= 10)
		count += ft_putu(n / 10);
	c = n % 10 + '0';
	count += write(1, &c, 1);
	return (count);
}

int	ft_putx(unsigned int n)
{
	int		count;
	char	c;

	count = 0;
	if (n >= 16)
		count += ft_putx(n / 16);
	n = n % 16;
	if (n < 10)
		c = '0' + n;
	else
		c = 'a' + (n - 10);
	count += write(1, &c, 1);
	return (count);
}

int	ft_putupperx(unsigned int n)
{
	int		count;
	char	c;

	count = 0;
	if (n >= 16)
		count += ft_putupperx(n / 16);
	n = n % 16;
	if (n < 10)
		c = '0' + n;
	else
		c = 'A' + (n - 10);
	count += write(1, &c, 1);
	return (count);
}
