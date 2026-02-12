/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ademirel <ademirel@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 13:38:01 by ademirel          #+#    #+#             */
/*   Updated: 2026/02/06 13:38:03 by ademirel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*a;

	if (lst == 0 || del == 0)
		return ;
	a = *lst;
	while (*lst)
	{
		a = a->next;
		del((*lst)->content);
		free(*lst);
		*lst = a;
	}
}
