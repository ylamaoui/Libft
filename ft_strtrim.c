/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 18:28:35 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/11/09 10:30:19 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_set(const char *s, char c)
{
	while (*s)
	{
		if (*s == c)
			return (1);
		s++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	k;
	char	*p;

	i = 0;
	if (s1 == NULL)
		return (NULL);
	j = ft_strlen(s1);
	if (set == NULL || set[0] == '\0')
		return (ft_strdup(s1));
	while (s1[i] != '\0' && ft_set (set, s1[i]))
		i++;
	while (j > i && ft_set(set, s1[j - 1]))
		j--;
	if (i > j)
		return (ft_strdup(""));
	p = malloc (j - i + 1);
	if (!p)
		return (NULL);
	k = 0;
	while (i < j)
		p[k++] = s1[i++];
	p[k] = '\0';
	return (p);
}
