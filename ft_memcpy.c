/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 20:35:16 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/15 18:48:33 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;
	char	*d;
	char	*s;

	if (!dest && !src)
		return (NULL);
	d = (char *) dest;
	s = (char *) src;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (d);
}

/* #include <stdio.h>
int	main(void)
{
	char	sr[] = "HolaMundo";
	char	ds[] = "BuenosDias";
	char    sr2[] = "HolaMundo";
        char    ds2[] = "BuenosDias";


	printf("Sr es: %s\n", sr);
        printf("Dest es: %s\n", ds);
	ft_memcpy((void *)ds, (void *)sr, 8);
	printf("Dest cambiado es: %s\n", ds);
	memcpy((void *)ds2, (void *)sr2, 7);
	printf("Dest cambiado es: %s\n", ds2);
	return (0);
} */
