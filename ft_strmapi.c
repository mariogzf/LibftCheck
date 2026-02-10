/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 03:29:30 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/24 04:26:21 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*sf;
	int		i;
	int		c;

	i = 0;
	c = 0;
	while (s[i] != '\0')
		i++;
	sf = malloc(sizeof(char) * (i + 1));
	if (!sf)
		return (NULL);
	while (c < i)
	{
		sf[c] = f(c, s[c]);
		c++;
	}
	sf[c] = '\0';
	return (sf);
}

/* #include <stdio.h>
char 	func(unsigned int i, char  c)
{
	return (c + i);
}
int	main(void)
{
	char	s[] = "abcdef";
	char	*f = ft_strmapi(s, func);
	printf("Original: %s\n", s);
	printf("Cambio: %s", f);
	return (0);	
} */
