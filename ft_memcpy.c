/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:39:19 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/06 13:39:20 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*a;
	const unsigned char	*b;
	size_t				i;

	i = 0;
	a = (unsigned char *)dest;
	b = (const unsigned char *)src;
	if (a == 0 && b == 0)
		return (a);
	while (n)
	{
		a[i] = b[i];
		i++;
		n--;
	}
	return (a);
}
