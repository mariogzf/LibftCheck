/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 22:03:17 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/15 22:20:27 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c > 64 && c < 91)
		c += 32;
	return (c);
}

/* #include <stdio.h>

int	main(void)
{
	char	t = 'M';
	printf("La mayus es:%c\n", t);
	printf("La minus es:%c", ft_tolower(t));
	return (0);
} */
