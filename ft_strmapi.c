/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 18:33:30 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/11/09 10:29:21 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int		k;
	unsigned int		i;
	char				*p;

	i = 0;
	k = 0;
	if (s == NULL || f == NULL)
		return (NULL);
	while (s[i])
		i++;
	p = malloc((i + 1) * sizeof(char));
	if (!p)
		return (NULL);
	while (k < i)
	{
		p[k] = f(k, s[k]);
		k++;
	}
	p[k] = '\0';
	return (p);
}
