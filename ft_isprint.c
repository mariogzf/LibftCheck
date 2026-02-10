/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 19:22:57 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/15 20:07:09 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

/* #include <stdio.h>
#include <ctype.h>
int     main(void)
{
        char	p;
	char	np;

        p = 'L';
	np = '\0';
        printf("ft_isprint:%i\n", ft_isprint(p));
	printf("ft_isprint:%i\n", ft_isprint(np));
	printf("isprint:%i\n", isprint(p));
	printf("isprint:%i\n", isprint(np));
        return(0);
} */
