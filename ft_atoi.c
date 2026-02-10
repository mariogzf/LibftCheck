/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 03:01:20 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/17 13:18:46 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	i;
	int	sig;
	int	val;

	i = 0;
	sig = 1;
	val = 0;
	while (nptr[i] == 32 || (nptr[i] > 8 && nptr[i] < 14))
		i++;
	if (nptr[i] == 45 || nptr[i] == 43)
	{
		if (nptr[i] == 45)
			sig *= -1;
		i++;
	}
	while (nptr[i] > 47 && nptr[i] < 58)
	{
		val = val * 10 + (nptr[i] - '0');
		i++;
	}
	return (val *= sig);
}

/* #include <stdio.h>
int	main(void)
{
	const char	nb[] = "42";
	const char      nb2[] = "  -42";
	const char      nb3[] = "    --42";
	printf("%i\n", ft_atoi(nb));
	printf("%i\n", ft_atoi(nb2));
	printf("%i", ft_atoi(nb3));
	return(0);
} */
