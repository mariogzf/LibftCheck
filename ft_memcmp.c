/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 21:13:29 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/16 22:38:14 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*t1;
	unsigned char	*t2;

	t1 = (unsigned char *)s1;
	t2 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (t1[i] != t2[i])
			return (t1[i] - t2[i]);
		i++;
	}
	return (0);
}

/* #include <stdio.h>
int main(void)
{
        const char	c1[] = "Holaaaa";
        const char	c2[] = "Holaapa";

        printf("%i\n", ft_memcmp(c1, c2, 8));
        printf("%i\n", ft_memcmp(c1, c2, 3));
        printf("%i\n", ft_memcmp(c2, c1, 8));
        printf("%i", ft_memcmp(c2, c1, 3));
        return (0);
} */
