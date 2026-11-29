/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdesmare <cdesmare@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:54:49 by cdesmare          #+#    #+#             */
/*   Updated: 2026/11/29 17:45:26 by cdesmare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>
#include "get_next_line.h"
#include <stdio.h>

char	*fillremain(char *remain)
{
	size_t	i;
	size_t	j;
	
	i = 0;
	j = 0;
	if (remain == NULL)
		return (NULL);
	while (remain[i] != '\n' && remain[i] != '\0')
		i++;
	if (remain[i] == '\0')
	{
		remain[0] = '\0';
		return (remain);
	}
	i++;
	while (remain[i] != '\0')
		remain[j++] = remain[i++];
	remain[j] = '\0';
	return (remain);
}

char	*fillnextline(char *remain)
{
	size_t	size;
	char	*readline;

	if (remain == NULL || remain[0] == '\0')
		return (NULL);
	if (ft_strchr(remain, '\n') != NULL)
		size = ft_strchr(remain, '\n') +1  - ((char *)&remain[0]);
	else
		size = ft_strlen(remain);
	readline = ft_substr(remain, 0, size);
	return (readline);
}

char	*get_next_line(int fd)
{
	char	buffer[BUFFER_SIZE +1];
	static char	*remain;
	char	*tmp;
	char	*readline; 
	ssize_t	n;

	n = 1;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (remain == 0)
	{	
		n = read(fd, buffer, BUFFER_SIZE);
		if (n <= 0)
			return (NULL);
		buffer[n] = '\0';
		remain = ft_substr(buffer, 0, n);
		if (remain == NULL)
			return (NULL);
	}
	while (ft_strchr(remain, '\n') == NULL && n != 0)
	{
			n = read(fd, buffer, BUFFER_SIZE);
			if (n < 0)
			{
				free (remain);
				remain = NULL;
				return (NULL);
			}
			if (n == 0)
			{
				readline = fillnextline(remain);
				free(remain);
				remain = NULL;
				return (readline);
			}
			buffer[n] = '\0';
			tmp = ft_strjoin(remain, buffer);
			free (remain);
			remain = NULL;
			if (tmp == NULL)
				return (NULL);
			remain = tmp;
	}			
	readline = fillnextline(remain);
	if (readline == NULL)
	{
		free(remain);
		remain = NULL;
		return (NULL);
	}
	if (n > 0)
		remain = fillremain(remain);
	return (readline);
}

/*int main()
{
	int fd = open("text.txt", O_RDONLY);
	if (fd == -1)
		return (-1);
	char *retour = get_next_line(fd);
*/
/*	printf("AVANT GNL 1\n");
retour = get_next_line(fd);
printf("RETOUR 1 : %s\n", retour);
free(retour);

printf("AVANT GNL 2\n");
retour = get_next_line(fd);
printf("RETOUR 2 : %s\n", retour);
free(retour);

printf("AVANT GNL 3\n");
retour = get_next_line(fd);
printf("RETOUR 3 : %s\n", retour);
free(retour);*/
/*	while (retour != NULL)
	{
		printf("%s", retour);
		free (retour);
		retour = get_next_line(fd);
	}
*/
/*	char *retour = get_next_line(fd);
	printf("%s\n", retour);
	char *retour2 = get_next_line(fd);
	printf("%s\n", retour2);
	char *retour3 = get_next_line(fd);
	printf("%s\n", retour3);
	printf("%d\n", fd);*/
/*	close(fd);
	return (0);
}*/
