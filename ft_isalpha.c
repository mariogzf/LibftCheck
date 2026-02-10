/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 16:14:26 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/15 17:26:27 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c > 64 && c < 91) || (c > 96 && c < 123))
		return (1);
	return (0);
}

/* #include <stdio.h>
#include <ctype.h>
int	main(void)
{
	char	m;
	char	x;

	m = 'm';
	x = '9';

	printf("ft_isalpha%i\n", ft_isalpha(m));
	printf("ft_isalpha%i\n", ft_isalpha(x));
	printf("isalpha%i\n", isalpha(m));
	printf("isalpha%i", isalpha(x));
	return(0);
} */
