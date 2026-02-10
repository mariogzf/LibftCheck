/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 14:07:34 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/19 18:20:32 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	i;
	char	*t;

	t = malloc(nmemb * size);
	i = 0;
	if (t == NULL)
		return (NULL);
	while (i < (nmemb * size))
	{
		t[i] = 0;
		i++;
	}
	return ((void *)t);
}

/* #include <stdio.h>
int	main(void)
{
	printf("%p\n", ft_calloc(2, 4));
	printf("%p", calloc(2, 4));
	return (0);
} */
