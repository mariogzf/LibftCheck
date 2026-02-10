/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 04:28:25 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/26 19:14:24 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	c;

	c = 0;
	if (!s)
		return ;
	while (s[c] != '\0')
	{
		f(c, &s[c]);
		c++;
	}
}

/* #include <stdio.h>
void	ftest(unsigned int i, char *item)
{
	if (i % 2 == 0 && *item >= 'a' && *item <= 'z')
		*item = *item - 32;
}
int	main(void)
{
	char	s[] = "holamundooo";
	printf("%s\n", s);
	ft_striteri(s, ftest);
	printf("%s", s);
	return (0);
} */
