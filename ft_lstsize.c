/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 17:29:48 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/29 18:12:58 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	size;

	size = 0;
	while (lst)
	{
		lst = lst->next;
		size++;
	}
	return (size);
}

/* #include <stdio.h>
int     main(void)
{
        t_list  *nlist = NULL;
        t_list  *new;
	t_list	*new2;
	t_list	*new3;

        new = ft_lstnew("Nodo 3");
	new2 = ft_lstnew("Nodo 2");
	new3 = ft_lstnew("Nodo 1");

        ft_lstadd_front(&nlist, new);
	ft_lstadd_front(&nlist, new2);
	ft_lstadd_front(&nlist, new3);
        printf("Primer contenido:%s\n",(char *)nlist->content);
	printf("Tamaño de la lista: %i", ft_lstsize(nlist));
        return (0);
} */
