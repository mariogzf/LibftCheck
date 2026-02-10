/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 18:06:29 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/15 17:40:47 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (c > 47 && c < 58)
		return (1);
	if ((c > 64 && c < 91) || (c > 96 && c < 123))
		return (1);
	return (0);
}

/* #include <stdio.h>
#include <ctype.h>
int     main(void)
{
        char	x;
	char	al;
	char	nb;

        x = '?';
	al = 'm';
	nb = '9';
        printf("ft_isalnum:%i\n", ft_isalnum(x));
        printf("ft_isalnum:%i\n", ft_isalnum(al));
	printf("ft_isalnum:%i\n", ft_isalnum(nb));
	printf("isalnum:%i\n", isalnum(x));
        printf("isalnum:%i\n", isalnum(al));
        printf("isalnum:%i\n", isalnum(nb));
        return(0);
} */
