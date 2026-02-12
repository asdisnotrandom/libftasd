/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:39:33 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/06 13:39:35 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	a;
	unsigned char	*b;

	i = 0;
	a = (unsigned char)c;
	b = (unsigned char *)s;
	while (n)
	{
		b[i] = a;
		i++;
		n--;
	}
	return (b);
}
