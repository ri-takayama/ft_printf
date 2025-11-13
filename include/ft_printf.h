/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtakayam <rtakayam@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/09 11:09:14 by rtakayam          #+#    #+#             */
/*   Updated: 2025/05/30 11:09:52 by rtakayam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <limits.h>

int	ft_printf(const char *s, ...);
int	ft_putchr(int c);
int	ft_putstr(char *s);
int	ft_put_di(int n);
int	ft_put_u(int n);
int	ft_put_x(int n, char c);
int	ft_put_p(unsigned long long n);

#endif