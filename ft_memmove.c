/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:39:24 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/07 09:21:51 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*a;
	const unsigned char	*b;

	a = (unsigned char *)dest;
	b = (const unsigned char *)src;
	if (a == 0 && b == 0)
		return (a);
	if (a == b)
		return (a);
	else if (a > b)
	{
		while (n)
		{
			a[n - 1] = b[n - 1];
			n--;
		}
	}
	else if (b > a)
		ft_memcpy(a, b, n);
	return (a);
}
