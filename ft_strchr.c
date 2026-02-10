/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 22:51:15 by mariogom          #+#    #+#             */
/*   Updated: 2026/02/10 19:04:14 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != (char)c)
	{
		if (s[i] == '\0')
			return (0);
		i++;
	}
	return ((char *)&s[i]);
}

/* #include <stdio.h>
int main(void)
{
	const char st[] = "Hola Mundo";
	const char st2[] = "Logro!";
	const char st3[] = "Fracaso!";
	char	n;
	char	g;

	n = 'n';
	g = 'g';
	printf("%s\n", ft_strchr(st, n));
	printf("%s\n", ft_strchr(st, g));
	printf("%s\n", ft_strchr(st2, g));
	printf("%s\n", ft_strchr(st2, n));
	printf("%s\n", ft_strchr(st3, n));
	printf("%s\n", ft_strchr(st3, g));
	return (0);
} */
