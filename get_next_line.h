/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdesmare <cdesmare@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:44:28 by cdesmare          #+#    #+#             */
/*   Updated: 2026/12/01 11:28:18 by cdesmare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
 # define GET_NEXT_LINE_H

#include <stddef.h>
#include <stddef.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

char    *get_next_line(int fd);
char    *fillnextline(char *remain);
char    *fillremain(char *remain);
char    *ft_free(char *buffer);
char    *ft_strjoin(char const *s1, char const *s2);
char    *ft_strchr(const char *s, int c);
size_t  ft_strlen(const char *s);
char    *ft_substr(char const *s, unsigned int start, size_t len);
char    *fillremainzero(char *remain, int fd, ssize_t n);
char    *looknextline(int fd, char *buffer, char *remain);


#endif
