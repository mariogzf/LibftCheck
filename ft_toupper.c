/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 21:39:05 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/15 22:25:05 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c > 96 && c < 123)
		c -= 32;
	return (c);
}

/* #include <stdio.h>
int	main(void)
{
	char	up = 'm';

	printf("La minus es :%c\n", up);
	ft_toupper(up);
	printf("La mayus es:%c", ft_toupper(up));
	return(0);
} */
