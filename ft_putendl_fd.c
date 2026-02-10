/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 17:37:05 by mariogom          #+#    #+#             */
/*   Updated: 2026/02/05 21:27:58 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	int	i;

	i = ft_strlen(s);
	write(fd, s, i);
	write(fd, "\n", 1);
}

/* int	main(void)
{
	char	s[] = "HastaLuego";
	int     i;

        i = ft_strlen(s);
        write(1, &s, i);
	write(1, "\n", 1);
	return (0);
} */
