/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdesmare <cdesmare@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:24:46 by cdesmare          #+#    #+#             */
/*   Updated: 2026/12/02 19:00:31 by cdesmare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <unistd.h>
//#include <fcntl.h>
#include "get_next_line.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	size;
	size_t	i;
	size_t	j;
	char	*nstring;

	size = ft_strlen(s1) + ft_strlen(s2);
	i = 0;
	j = 0;
	nstring = malloc(sizeof(char) * size + 1);
	if (nstring == NULL)
		return (NULL);
	while (s1[i] != '\0')
	{
		nstring[i] = s1[i];
		i++;
	}
	while (s2[j] != '\0')
		nstring[i++] = s2[j++];
	nstring[i] = '\0';
	return (nstring);
}

char	*ft_strchr(const char *s, int c)
	{
	unsigned char	ccpy;
	size_t			i;

	i = 0;
	ccpy = c;
	while (s[i] != '\0')
	{
		if (s[i] == ccpy)
			return ((char *)&s[i]);
		i++;
	}
	if (ccpy == '\0')
		return ((char *)&s[i]);
	return (NULL);
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*sub;

	size_t (sizesub) = 0;
	size_t (j) = 0;
	i = start;
	if (start >= ft_strlen(s))
		sizesub = 0;
	else if ((ft_strlen(s) - start) <= len)
		sizesub = ft_strlen(s) - start;
	else
		sizesub = len;
	sub = malloc(sizeof(char) * sizesub + 1);
	if (sub == NULL)
		return (NULL);
	while (j < sizesub && s[i] != '\0')
	{
		sub[j] = s[i];
		i++;
		j++;
	}
	sub[j] = '\0';
	return (sub);
}

char	*ft_free(char	*remain)
{
	free(remain);
	return (NULL);
}
