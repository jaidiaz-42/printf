/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaidiaz- <jaidiaz-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 12:37:34 by jaidiaz-          #+#    #+#             */
/*   Updated: 2025/12/03 12:09:02 by jaidiaz-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

int	ft_printf(const char *str, ...);
int	ft_putchar(char c);
int	ft_puthex(unsigned int n, int uppercase);
int	ft_putnbr(int nb);
int	ft_putptr(void *ptr);
int	ft_putstr(char *s);
int	ft_putunbr(unsigned int n);
int	format_handler(const char format, va_list vargs);

#endif
