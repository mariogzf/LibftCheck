/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 19:35:02 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/15 20:09:21 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	int	counter;

	counter = 0;
	while (str[counter] != '\0')
	{
		counter++;
	}
	return (counter);
}

/* #include <stdio.h>
int	main(void)
{
	const char	*b;

	b = "Holaaaaaaaaaaa";
	
	printf("ft_strlen:%zu\n", ft_strlen(b));
	printf("strlen:%lu", strlen(b));
	return (0);
} */
