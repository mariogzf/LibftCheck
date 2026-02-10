/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 17:28:20 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/29 19:28:05 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_nodo;

	new_nodo = (t_list *)malloc(sizeof(t_list));
	if (!new_nodo)
		return (NULL);
	new_nodo->content = content;
	new_nodo->next = NULL;
	return (new_nodo);
}

/* #include <stdio.h>
int	main(void)
{
	t_list	*nodo;
	char test[] = "Prueba";

	nodo = ft_lstnew(test);
	printf("%s\n", (char *)nodo->content);
	if (nodo->next == NULL)
		printf("Exitosa");
	return (0);
} */
