/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/25 16:41:35 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/04/25 18:10:11 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	t_list	*add_node(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*node;
	void	*content;

	content = f(lst->content);
	node = ft_lstnew(content);
	if (!node)
	{
		if (content)
			del(content);
		return (NULL);
	}
	return (node);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*node;
	t_list	*last;

	new_list = NULL;
	last = NULL;
	while (lst)
	{
		node = add_node(lst, f, del);
		if (!node)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		if (new_list)
			last->next = node;
		else
			new_list = node;
		last = node;
		lst = lst->next;
	}
	return (new_list);
}
