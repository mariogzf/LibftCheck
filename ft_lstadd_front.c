/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 18:21:56 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/29 17:59:41 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

/* #include <stdio.h>
int	main(void)
{
	t_list	*nlist = NULL;
	t_list	*new;

	new = ft_lstnew("Nodo 1");
	ft_lstadd_front(&nlist, new);
	printf("%s",(char *)nlist->content);
	return (0);
} */
