/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 19:08:48 by mariogom          #+#    #+#             */
/*   Updated: 2026/02/10 19:12:36 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	size;

	size = 0;
	while (s[size] != '\0')
		size++;
	while (size >= 0)
	{
		if (s[size] == (char)c)
			return ((char *)&s[size]);
		size--;
	}
	return (0);
}

/* #include <stdio.h>
int main(void)
{
        const char st[] = "Hola Mundo";
        const char st2[] = "Logro!";
        const char st3[] = "Fracaso!";
        char    n;
        char    o;

        n = 'n';
        o = 'o';
        printf("%s\n", ft_strrchr(st, n));
        printf("%s\n", ft_strrchr(st, o));
        printf("%s\n", ft_strrchr(st2, n));
        printf("%s\n", ft_strrchr(st2, o));
        printf("%s\n", ft_strrchr(st3, n));
        printf("%s\n", ft_strrchr(st3, o));
        return (0);
} */
