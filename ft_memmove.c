/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 18:59:49 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/15 20:13:07 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;
	char	*ds;
	char	*sr;

	ds = (char *) dest;
	sr = (char *) src;
	i = 0;
	if (ds > sr)
	{
		while (i < n)
		{
			ds [n - 1] = sr [n - 1];
			n--;
		}
	}
	if (ds < sr)
	{
		while (i < n)
		{
			ds [i] = sr [i];
			i++;
		}
	}
	return (ds);
}

/* #include <stdio.h>

int	main(void)
{
	char	sc[] = "123456789";
	char	*dt;

	dt = &sc[2];
	printf("sc:%s\n", sc);
	printf("dt:%s\n", dt);
	ft_memmove((void *) dt,(void *) sc, 7);
	printf("sc:%s\n", sc);
	printf("dt:%s\n", dt);
	return(0);
} */
