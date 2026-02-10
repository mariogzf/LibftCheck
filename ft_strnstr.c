/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 01:14:26 by mariogom          #+#    #+#             */
/*   Updated: 2026/02/03 20:06:45 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	t;

	i = 0;
	t = 0;
	if (little[0] == '\0')
		return ((char *)big);
	while (big[i] != '\0' && i < len)
	{
		t = 0;
		while (big[i + t] == little[t] && (i + t) < len)
		{
			if (little[t + 1] == '\0')
				return ((char *)&big[i]);
			t++;
		}
		i++;
	}
	return (0);
}

/* #include <stdio.h>

int	main(void)
{
	const char	b[] = "HolaBuenosDias";
	const char	l[] = "enosD";
	const char	l1[] = "\0";
	const char	l2[] = "humo";
	printf("%s\n", ft_strnstr(b, l, 20));
	printf("%s\n", ft_strnstr(b, l1, 20));
	printf("%s", ft_strnstr(b, l2, 20));
	return (0);
} */
