/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 18:39:58 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/15 18:39:18 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t	i;
	char	*p;

	i = 0;
	p = (char *) s;
	while (i < n)
	{
		p[i] = 0;
		i++;
	}
}

/* #include <stdio.h>
int	main(void)
{
	char	t[] = "Holaapaaaa";
	size_t	l;

	l = 3;
	ft_bzero((void *) t, l);
	printf("El cambio es: %s\n", t);
	printf("%c\n", t[6]);
	bzero((void *) t, l);
	printf("El cambio original bzero: %s\n", t);
        printf("%c", t[5]);
	return(0);
} */
