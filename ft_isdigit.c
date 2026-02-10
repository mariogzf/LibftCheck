/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 17:47:34 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/15 20:06:26 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c > 47 && c < 58)
		return (1);
	return (0);
}

/* #include <stdio.h>
#include <ctype.h>

int	main(void)
{
	char	d;
	char	nd;

	d = '5';
	nd = 'x';
	printf("ft_isdigit:%i\n", ft_isdigit(d));
	printf("ft_isdigit:%i\n", ft_isdigit(nd));
	printf("isdigit:%i\n", isdigit(d));
	printf("isdigit:%i\n", isdigit(nd));
	return(0);
} */
