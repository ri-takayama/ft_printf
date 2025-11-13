/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putbase.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtakayam <rtakayam@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/14 11:45:30 by rtakayam          #+#    #+#             */
/*   Updated: 2025/05/22 12:52:15 by rtakayam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	get_base_digit(unsigned long long n)
{
	int	res;

	res = 0;
	while (n > 15)
	{
		res += 1;
		n /= 16;
	}
	return (res + 1);
}

static void	ft_putnbr_base(unsigned long long n, char *base)
{
	if (n > 15)
	{
		ft_putnbr_base(n / 16, base);
	}
	ft_putchr(base[n % 16]);
}

int	ft_put_x(int n, char c)
{
	unsigned int	x;

	x = (unsigned int) n;
	if (c == 'x')
		ft_putnbr_base(x, "0123456789abcdef");
	else if (c == 'X')
		ft_putnbr_base(x, "0123456789ABCDEF");
	return (get_base_digit(x));
}

int	ft_put_p(unsigned long long n)
{
	ft_putnbr_base(n, "0123456789abcdef");
	return (get_base_digit(n));
}
