/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:39:02 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/06 13:39:04 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*a;
	unsigned char		b;

	a = (const unsigned char *)s;
	b = (unsigned char)c;
	while (n)
	{
		if (*a == b)
			return ((void *)a);
		a++;
		n--;
	}
	return (0);
}
