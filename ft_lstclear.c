/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 20:15:26 by mariogom          #+#    #+#             */
/*   Updated: 2026/02/03 21:25:16 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	void	*temp;

	if (!*lst || !lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = temp;
	}
	*lst = NULL;
}

/* #include <stdio.h>
void delete(void *content)
{
        free(content);
}

int     main(void)
{
        t_list  *nlist = NULL;
        t_list  *new;
        t_list  *new2;
        t_list  *new3;

        new = ft_lstnew("Nodo 3");
        new2 = ft_lstnew("Nodo 2");
        new3 = ft_lstnew("Nodo 1");

        ft_lstadd_front(&nlist, new);
        ft_lstadd_front(&nlist, new2);
        ft_lstadd_front(&nlist, new3);
	ft_lstclear(&new2, (void *)delete);
	while (nlist)
	{
        	printf("Primer contenido:%s\n",(char *)nlist->content);
        	nlist = nlist->next;
	}
        return (0);
} */
