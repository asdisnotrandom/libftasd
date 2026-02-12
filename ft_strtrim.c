/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:42:12 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/06 13:42:15 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_seti(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*a;
	size_t	i;
	size_t	j;
	size_t	k;

	if (s1 == 0 || set == 0)
		return (0);
	k = 0;
	i = 0;
	j = ft_strlen(s1);
	while (j != 0 && ft_seti(s1[i], set) && s1[i] != '\0')
		i++;
	while (j != 0 && j > i && ft_seti(s1[j - 1], set))
		j--;
	a = malloc(j - i + 1);
	if (a == 0)
		return (0);
	while (j != 0 && j > i)
	{
		a[k++] = s1[i++];
	}
	a[k] = '\0';
	return (a);
}
