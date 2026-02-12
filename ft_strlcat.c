/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:41:05 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/06 13:41:08 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	ln;
	size_t	i;
	size_t	lna;
	size_t	j;

	j = 0;
	lna = ft_strlen(dst);
	i = ft_strlen(dst);
	ln = ft_strlen(src);
	if (size <= lna)
		return (size + ln);
	if (size == 0)
		return (ln);
	while (i < size - 1 && src[j] != '\0')
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';
	return (ln + lna);
}
