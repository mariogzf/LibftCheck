/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 18:13:55 by mariogom          #+#    #+#             */
/*   Updated: 2026/02/10 20:53:43 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

/* #include <stdio.h>
int	main(void)
{
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*list;

	node1 = ft_lstnew("Primero");
	node2 = ft_lstnew("Segundo");
	node3 = ft_lstnew("Tercero");
	node1->next = node2;
	node2->next = node3;
	list = ft_lstlast(node1);
	printf("%s", (char *)last->content);
	free (node1);
	free(node2);
	free (node3);
	return (0);
} */
