/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdesmare <cdesmare@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:54:49 by cdesmare          #+#    #+#             */
/*   Updated: 2026/12/01 19:44:56 by cdesmare         ###   ########.fr       */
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

int	lookforline(int fd, char **remain, char *buffer)
{
	ssize_t	(n) =1;
	char	*tmp;
	while (*remain == NULL || (ft_strchr(*remain, '\n') == NULL && n != 0))
	{
			n = read(fd, buffer, BUFFER_SIZE);
			if  (n < 0)
				return (-1);
			else if (n == 0)
				return (0);
			buffer[n] = '\0';
			if (n > 0 && *remain == 0)
			{
				if (!(*remain = ft_substr(buffer, 0, n)))
					return (-1);
			}
			else
			{
				if (!(tmp = ft_strjoin(*remain, buffer)))
					return (-1);
				*remain = ft_free(*remain);
				*remain = tmp;
			}
	}
	return (1);
}			

char	*get_next_line(int fd)
{
	char	*buffer;
	static char	*remain;
	char	*readline; 
	int (ret) = 0;

	readline = 0;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buffer = malloc(sizeof(char) * BUFFER_SIZE +1);
	if (buffer == NULL)
		return (NULL);
	ret = lookforline(fd, &remain, buffer);
	if (ret == 1 || (ret == 0 && remain != NULL))
		readline = fillnextline(remain);
	if (ret == -1 || (ret == 0 && remain == NULL) || readline == NULL)
	{
		remain = ft_free(remain);
		return (ft_free(buffer));
	}
	if (ret == 0)
		remain = ft_free(remain);
	if (ret == 1)
		remain = fillremain(remain);
	ft_free(buffer);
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

retour = get_next_line(fd);
printf("Retour après EOF : %s\n", retour == NULL ? "NULL" : retour);
free(retour);

retour = get_next_line(fd);
printf("Retour après EOF : %s\n", retour == NULL ? "NULL" : retour);
free(retour);

retour = get_next_line(fd);
printf("Retour après EOF : %s\n", retour == NULL ? "NULL" : retour);
free(retour);*/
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
