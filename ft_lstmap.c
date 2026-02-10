/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 19:09:42 by mariogom          #+#    #+#             */
/*   Updated: 2026/02/05 22:11:05 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*change_content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		change_content = f(lst->content);
		new_node = ft_lstnew(change_content);
		if (!new_node)
		{
			del(change_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

/* #include <stdio.h>
void *ft_double(void *content)
{
	int *n;
	int *new;

	n = (int *)content;
	new = malloc(sizeof(int));
	if (!new)
		return (NULL);
	*new = (*n) * 2;
	return (new);
}

void ft_del(void *content)
{
	free(content);
}

void print_list(t_list *lst)
{
	while (lst)
	{
		printf("%d -> ", *(int *)lst->content);
		lst = lst->next;
	}
	printf("NULL\n");
}

int main(void)
{
	t_list *lst = NULL;
	t_list *new_lst;
	int i;

	i = 1;
	while (i <= 5)
	{
		int *n = malloc(sizeof(int));
		*n = i;
		ft_lstadd_back(&lst, ft_lstnew(n));
		i++;
	}

	printf("Lista original:\n");
	print_list(lst);

	new_lst = ft_lstmap(lst, ft_double, ft_del);
	if (!new_lst)
	{
		printf("Error en ft_lstmap\n");
		ft_lstclear(&lst, ft_del);
		return (1);
	}

	printf("Lista mapeada:\n");
	print_list(new_lst);

	ft_lstclear(&lst, ft_del);
	ft_lstclear(&new_lst, ft_del);
	return (0);
} */
