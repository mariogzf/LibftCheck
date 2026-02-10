/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 16:34:22 by mariogom          #+#    #+#             */
/*   Updated: 2026/02/05 17:14:26 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	i2;
	char	*s3;

	i = 0;
	i2 = 0;
	s3 = malloc((ft_strlen(s1) + ft_strlen(s2) + 1) * sizeof(char));
	if (!s3 || !s1 || !s2)
		return (NULL);
	while (i < ft_strlen(s1))
	{
		s3[i] = s1[i];
		i++;
	}
	while (i < (ft_strlen(s1) + ft_strlen(s2)))
	{
		s3[i] = s2[i2];
		i2++;
		i++;
	}
	s3[i] = '\0';
	return (s3);
}

/* #include <stdio.h>

int main(void)
{
    const char t[] = "Holaa ";
    const char t2[] = "Mundoo";
    printf("%s\n", t);
    printf("%s\n", t2);
    printf("La cadena unida es: %s", ft_strjoin(t, t2));
    return (0);
} */
