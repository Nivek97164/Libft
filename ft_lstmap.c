/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kevberna <kevberna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 15:53:13 by kevberna          #+#    #+#             */
/*   Updated: 2026/12/03 14:04:12 by kevberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*node;
	void	*content;

	if (!f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		content = f(lst->content);
		node = NULL;
		if (!content)
			content = NULL;
		node = ft_lstnew(content);
		if (!node)
		{
			if (content)
				del(content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, node);
		lst = lst->next;
	}
	return (new_list);
}

// void * addOne(void * p) {void * r = malloc(sizeof(int)); *(int*)r = *(int*)p + 1; return (r);}
// void freeList(t_list *head) {if (head) freeList((t_list *)head->next); free(head);}

// // void *by10(void *value)
// // {
// // 	int result = (*((int *)value)) * 10;
// // 	return (void *)&result;
// // }

// #include <stdio.h>
// int main(void) {
// 	int tab[] = {0, 1, 2, 3};
// 	t_list * l =  ft_lstnew(tab);
// 	for (int i = 1; i < 4; ++i)
// 		ft_lstadd_back(&l, ft_lstnew(tab + i));
// 	t_list * m = ft_lstmap(l, addOne, free);
// 	while (m) 
// 	{
// 		printf("%d\n", *(int *)m->content);
// 		m = m->next;
// 	}
// 	l->next->content = NULL;
// 	t_list * elt = ft_lstmap(l, addOne, free);
// 	while (elt) 
// 	{
// 		printf("%d\n", *(int *)elt->content);
// 		elt = elt->next;
// 	}

// }