/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sshimots <sshimots@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 17:28:44 by sshimots          #+#    #+#             */
/*   Updated: 2025/05/16 21:14:03 by sshimots         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <limits.h>
# include <stdarg.h>
# include <stdbool.h>
# include <stddef.h>
# include <stdint.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_printf(const char *str, ...);
int		judge_format(char c, char *formats);
int		ft_put(va_list ap, int fmt);
int		ft_putchar(char c);
int		ft_putstr(char *s);
int		ft_putadress1(void *p);
void	ft_putadress2(uintptr_t n, int *count);
int		ft_putnbr(int n);
int		ft_putu(unsigned int n);
int		ft_putx(unsigned int n);
int		ft_putupperx(unsigned int n);

#endif