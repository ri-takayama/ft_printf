/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtakayam <rtakayam@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/14 11:39:25 by rtakayam          #+#    #+#             */
/*   Updated: 2025/05/22 12:54:58 by rtakayam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putnbr(long int n)
{
	if (n == INT_MIN)
	{
		ft_putstr("-2147483648");
		return ;
	}
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	if (n >= 10)
	{
		ft_putnbr(n / 10);
	}
	ft_putchr(n % 10 + '0');
}

static int	get_digit(long int n)
{
	int	res;

	if (n == INT_MIN)
		return (11);
	res = 0;
	if (n < 0)
	{
		res++;
		n = -n;
	}
	while (n >= 10)
	{
		res++;
		n /= 10;
	}
	res++;
	return (res);
}

int	ft_put_di(int n)
{
	ft_putnbr(n);
	return (get_digit(n));
}

int	ft_put_u(int n)
{
	unsigned int	p;

	p = (unsigned int)n;
	ft_putnbr(p);
	return (get_digit(p));
}
