/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:36:34 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/06 13:36:39 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	ts;
	void	*a;

	if (nmemb != 0 && size > (size_t)-1 / nmemb)
		return (0);
	ts = nmemb * size;
	a = malloc(ts);
	if (a == 0)
		return (0);
	ft_bzero(a, ts);
	return (a);
}
