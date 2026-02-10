/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 21:18:53 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/27 21:35:18 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	d;
	size_t	s;
	size_t	i;

	d = 0;
	s = 0;
	i = 0;
	while (dst[d] != '\0' && d < size)
		d++;
	while (src[s] != '\0')
		s++;
	if (d == size)
		return (d + s);
	while (src[i] != '\0' && (d + i) < size - 1)
	{
		dst[d + i] = src[i];
		i++;
	}
	dst[d + i] = '\0';
	return (d + s);
}

/* #include <stdio.h>

int	main(void)
{
	char	dt[30] = "Hola ";
	const char	sr[] = "Mundo";
	printf("%zu\n", ft_strlcat(dt, sr, 15));
	printf("%s", dt);
	return (0);	
} */
