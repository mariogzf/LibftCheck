/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariogom <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 20:08:13 by mariogom          #+#    #+#             */
/*   Updated: 2026/01/26 17:08:18 by mariogom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t	nbword(char const *s, char c)
{
	size_t	wc;

	wc = 0;
	if (!s || !*s)
		return (0);
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
			wc++;
		while (*s && *s != c)
			s++;
	}
	return (wc);
}

static void	free_all(char **chains, int pos)
{
	while (pos > 0)
		free(chains[--pos]);
	free(chains);
}

static void	ft_strlcpy(char *chains, char const *s, int j, int chars)
{
	int	i;

	i = 0;
	while (i < chars - 1)
		chains[i++] = s[j++];
	chains[i] = '\0';
}

char	**set_words(char **chains, char const *s, char c, int nwords)
{
	int		i;
	int		pos;
	int		chars;

	i = 0;
	pos = 0;
	while (pos < nwords)
	{
		chars = 0;
		while (s[i] == c)
			i++;
		while (s[i + chars] && s[i + chars] != c)
			chars++;
		chains[pos] = malloc(sizeof(char) * (chars + 1));
		if (!chains[pos])
			return(free_all(chains,pos), NULL);
		ft_strlcpy(chains[pos], s, i, chars + 1);
		i += chars;
		pos++;
	}
	chains[pos] = NULL;
	return (chains);
}

char	**ft_split(char const *s, char c)
{
	int		nwords;
	char	**chains;

	if(!s)
		return (NULL);
	nwords = nbword(s, c);
	chains = (char **)malloc(sizeof(char *) * (nwords + 1));
	if (!chains)
		return (NULL);
	return (set_words(chains, s, c, nwords));
}

#include <stdio.h>
int	main(void)
{
	char const	p[] = "    Hola     Buenos Dias Señor fd hgkj    ";
	char	sp = ' ';
	char	**arr = ft_split(p, sp);
	for (int i = 0; arr[i]; i++)
		printf("%s\n", arr[i]);
	return (0);
}
