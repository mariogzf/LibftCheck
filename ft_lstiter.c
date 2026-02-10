/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 20:56:33 by mariogom          #+#    #+#             */
/*   Updated: 2026/02/03 19:04:11 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		(*f)(lst->content);
		lst = lst->next;
	}
}

/* #include <stdio.h>
void mayus(void *content)
{
	char	*str = (char *)content;
	while (*str)
	{
		if (*str >= 'a' && *str <= 'z')
			*str -= 32;
		str++;
	}
}
int	main(void)
{
	t_list	*nlist = NULL;
        t_list  *new;
        t_list  *new2;
	t_list	*new3;

        new = ft_lstnew(ft_strdup("texto"));
	new2 = ft_lstnew(ft_strdup("a"));
	new3 = ft_lstnew(ft_strdup("cambiar"));
	ft_lstadd_front(&nlist, new);
        ft_lstadd_front(&nlist, new2);
	ft_lstadd_front(&nlist, new3);
        printf("Contenido antes:%s ",(char *)new->content);
	printf("%s ",(char *)new2->content);
	printf("%s\n",(char *)new3->content);
	ft_lstiter(nlist, mayus);
	printf("Contenido despues: %s ", (char *)new->content);
	printf("%s ", (char *)new2->content);
	printf("%s\n", (char *)new3->content);
        return (0);
} */
