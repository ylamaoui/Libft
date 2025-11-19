/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:28:12 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/11/09 10:18:55 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_intlen(int n)
{
	int		len;
	long	num;

	len = 0;
	num = n;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		len++;
		num = -num;
	}
	while (num > 0)
	{
		num /= 10;
		len++;
	}
	return (len);
}

static long	ft_absv(int n)
{
	long	nbr;

	nbr = n;
	if (nbr < 0)
		nbr = -nbr;
	return (nbr);
}

char	*ft_itoa(int n)
{
	char	*p;
	long	num;
	int		len;

	num = n;
	len = ft_intlen(n);
	p = malloc(len + 1);
	if (!p)
		return (NULL);
	p[len] = '\0';
	if (n == 0)
	{
		p[0] = '0';
		p[1] = '\0';
	}
	if (n < 0)
		p[0] = '-';
	num = ft_absv(n);
	while (num > 0)
	{
		p[len - 1] = num % 10 + '0';
		num /= 10;
		len--;
	}
	return (p);
}
