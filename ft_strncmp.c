/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 19:39:40 by mariogom          #+#    #+#             */
/*   Updated: 2026/02/03 20:07:28 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (s1[i] && s2[i] && s1[i] == s2[i] && i < n - 1)
	{
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/* #include <stdio.h>
int main(void)
{
	const char	c1[] = "Holaaaa";
	const char	c2[] = "Holaapa";

	printf("%i\n", ft_strncmp(c1, c2, 8));
	printf("%i\n", ft_strncmp(c1, c2, 3));
	printf("%i\n", ft_strncmp(c2, c1, 8));
	printf("%i", ft_strncmp(c2, c1, 3));
	return (0);
} */
