/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rinka <rinka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 12:03:42 by rtakayam          #+#    #+#             */
/*   Updated: 2025/11/12 16:29:55 by rinka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	is_cv(char cv)
{
	return (cv == 'c' || cv == 's' || cv == 'p' || cv == 'd' || cv == 'i'
		|| cv == 'u' || cv == 'x' || cv == 'X' || cv == '%');
}

static int	ft_put_cv(char cv, va_list ap)
{
	unsigned long long	p;

	if (cv == 'c')
		return (ft_putchr(va_arg(ap, int)));
	else if (cv == 's')
		return (ft_putstr(va_arg(ap, char *)));
	else if (cv == 'd' || cv == 'i')
		return (ft_put_di(va_arg(ap, int)));
	else if (cv == 'u')
		return (ft_put_u(va_arg(ap, int)));
	else if (cv == 'x' || cv == 'X')
		return (ft_put_x(va_arg(ap, int), cv));
	else if (cv == 'p')
	{
		p = va_arg(ap, unsigned long long);
		if (!p)
			return (ft_putstr("(nil)"));
		else
			return (ft_putstr("0x") + ft_put_p(p));
	}
	else if (cv == '%')
		return (ft_putchr('%'));
	return (0);
}

int	ft_printf(const char *s, ...)
{
	int		res;
	char	*fmt;
	va_list	ap;

	if (s == NULL)
		return (-1);
	va_start(ap, s);
	fmt = (char *)s;
	res = 0;
	while (*fmt)
	{
		if (*fmt == '%')
		{
			fmt++;
			if (!is_cv(*fmt))
				return (-1);
			res += ft_put_cv(*fmt, ap);
			fmt++;
			continue ;
		}
		res += ft_putchr(*fmt);
		fmt++;
	}
	va_end(ap);
	return (res);
}
