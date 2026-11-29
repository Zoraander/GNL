/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdesmare <cdesmare@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:32:41 by cdesmare          #+#    #+#             */
/*   Updated: 2026/11/26 17:04:41 by cdesmare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <unistd.h>
#include <fcntl.h>

void	readtest(int fd)
{
	char buffer[100];
	ssize_t n = read(fd, buffer, 5);
	if(n > 0)
		write(1, buffer, n);
}

int main()
{
	int fd = open("text.txt", O_RDONLY);
	if (fd == -1)
		return (-1);
	readtest(fd);
	close(fd);
	return (0);
}
