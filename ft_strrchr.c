/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:42:01 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/06 13:42:04 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	const char	*a;
	size_t		ln;

	ln = ft_strlen(s);
	a = s + ln;
	while (ln > 0)
	{
		if (*a == (char)c)
			return ((char *)a);
		a--;
		ln--;
	}
	if (*a == (char)c)
		return ((char *)a);
	return (0);
}
