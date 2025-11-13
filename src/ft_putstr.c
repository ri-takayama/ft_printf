/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtakayam <rtakayam@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/14 11:43:33 by rtakayam          #+#    #+#             */
/*   Updated: 2025/05/14 14:46:41 by rtakayam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	res;

	res = 0;
	if (!s)
		return (ft_putstr("(null)"));
	while (*s)
	{
		res += ft_putchr(*s);
		s++;
	}
	return (res);
}
