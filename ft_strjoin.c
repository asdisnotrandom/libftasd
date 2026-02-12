/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:40:49 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/06 13:40:53 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	lna;
	size_t	lnb;
	size_t	i;
	char	*d;

	if (s1 == 0 || s2 == 0)
		return (0);
	i = 0;
	lna = ft_strlen(s1);
	lnb = ft_strlen(s2);
	d = malloc(lna + lnb + 1);
	if (d == 0)
		return (0);
	while (i < lna + lnb)
	{
		if (i < lna)
			d[i] = s1[i];
		else if (i < lna + lnb)
			d[i] = s2[i - lna];
		i++;
	}
	d[i] = '\0';
	return (d);
}
