/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 19:42:06 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/15 18:35:42 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	char	*p;
	size_t	i;

	i = 0;
	p = (char *) s;
	while (i < n)
	{
		p[i] = (char) c;
		i++;
	}
	return (p);
}

/* #include <stdio.h>
int	main(void)
{
	char	t[] = "HELLO";
	char	d;
	size_t	o;

	d = 'a';
	o = 2;
	char *test = ft_memset((void *)t, d, o);
	char *test2 = memset((void *)t, d, o);
	printf("El cambio es: %s\n", test);
	printf("Cambio con memset: %s", test2);
	return(0);
} */
