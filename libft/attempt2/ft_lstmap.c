/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbinnazl <nbinnazl@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/17 07:23:26 by nbinnazl          #+#    #+#             */
/*   Updated: 2024/03/17 20:33:01 by nbinnazl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	void	ft_lstadd_back2(t_list **lst, t_list *new)
{
	t_list	*temp;

	if (!lst || !new)
		return ;
	if (!(*lst))
	{
		*lst = new;
		return ;
	}
	temp = *lst;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
}

static	t_list	*ft_lstnew2(void *content)
{
	t_list	*elem;

	elem = malloc(sizeof(t_list));
	if (!elem)
		return (NULL);
	elem->content = content;
	elem->next = NULL;
	return (elem);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*list;
	t_list	*save;

	if (!f || !del)
		return (NULL);
	list = NULL;
	while (lst)
	{
		save = ft_lstnew2((*f)(lst->content));
		if (!save)
		{
			while (list)
			{
				save = list->next;
				del(list->content);
				free(list);
				list = save;
			}
			lst = NULL;
			return (NULL);
		}
		ft_lstadd_back2(&list, save);
		lst = lst->next;
	}
	return (list);
}
