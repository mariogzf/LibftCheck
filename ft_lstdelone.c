/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 18:33:52 by mariogom          #+#    #+#             */
/*   Updated: 2026/02/10 22:19:40 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	del(lst->content);
	free(lst);
}

/* #include <stdio.h>
void delete(void *content)
{
	free(content);
}


int	main(void)
{
	t_list	*nodo;

	nodo = ft_lstnew("Nodo a borrar");
	printf("Nodo antes: %s\n", (char *)nodo->content);
	ft_lstdelone(nodo, (void *)delete);
	printf("Nodo ahora: %s", (char *)nodo->content);
	return (0);
} */
