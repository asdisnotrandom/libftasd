/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:37:37 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/06 13:37:39 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_size(long n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		n = -n;
		i++;
	}
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	char	*a;
	size_t	b;
	long	nbr;

	nbr = n;
	b = ft_size(nbr);
	a = malloc(b + 1);
	if (a == 0)
		return (0);
	a[b] = '\0';
	if (nbr == 0)
		a[0] = '0';
	if (nbr < 0)
	{
		nbr = -nbr;
		a[0] = '-';
	}
	while (nbr > 0)
	{
		a[--b] = (nbr % 10) + '0';
		nbr = nbr / 10;
	}
	return (a);
}
