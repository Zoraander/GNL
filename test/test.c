/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdesmare <cdesmare@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:40:45 by cdesmare          #+#    #+#             */
/*   Updated: 2026/11/25 15:03:47 by cdesmare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int test()
{
	int static count = 0;
	count = count + 2 +3;
	printf ("%d\n", count);
	return (count)
}

int main()
{
	test();
	test();
	test();
	test();
}
