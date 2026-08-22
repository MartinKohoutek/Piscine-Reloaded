/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marti <marti@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 11:13:24 by marti             #+#    #+#             */
/*   Updated: 2026/08/21 17:12:31 by marti            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		len;
	char	*res;
	char	*start;

	len = 0;
	while (src[len])
		len++;
	res = malloc(sizeof(char) * (len + 1));
	if (!res)
		return (NULL);
	start = res;
	while (*src)
		*res++ = *src++;
	*res = '\0';
	return (start);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	*s;

// 	s = ft_strdup("Hello, world!");
// 	if (!s)
// 		return (1);
// 	printf("Orig: %s\n", "Hello, world!");
// 	printf("Copy: %s\n", s);
// 	free(s);
// 	return (0);
// }
