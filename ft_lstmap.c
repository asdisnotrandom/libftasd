/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:38:34 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/06 13:38:36 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*a;
	t_list	*c;
	void	*ptr;

	if (lst == 0 || f == 0 || del == 0)
		return (0);
	a = NULL;
	c = NULL;
	while (lst)
	{
		ptr = f(lst->content);
		a = ft_lstnew(ptr);
		if (a == 0)
		{
			del(ptr);
			ft_lstclear(&c, del);
			return (0);
		}
		ft_lstadd_back(&c, a);
		lst = lst->next;
	}
	return (c);
}
