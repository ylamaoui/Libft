/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 13:30:25 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/11/09 10:29:57 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*count;

	count = NULL;
	while ((*s))
	{
		if (*s == (unsigned char)c)
			count = (char *)s;
		s++;
	}
	if ((unsigned char )c == '\0')
		return ((char *)s);
	return (count);
}
