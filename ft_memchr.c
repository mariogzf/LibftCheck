/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 20:38:18 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/17 01:06:38 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*t;
	unsigned char	a;

	a = (unsigned char)c;
	t = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (t[i] == a)
		{
			return (&t[i]);
		}
		i++;
	}
	return (0);
}

/* #include <stdio.h>
int	main(void)
{
	const void	*s1 = "HolaMundo";
	char	c;
	char	c1;

	c = 'u';
	c1 = 'l';
	printf("%s\n", (char *)ft_memchr(s1, c, 8));
	printf("%s\n", (char *)ft_memchr(s1, c, 3));
	printf("%s\n", (char *)ft_memchr(s1, c1, 5));
	printf("%s\in", (char *)ft_memchr(s1, c1, 2));
	return (0);
} */
