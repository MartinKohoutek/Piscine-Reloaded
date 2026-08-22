/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marti <marti@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 12:22:52 by marti             #+#    #+#             */
/*   Updated: 2026/08/21 17:14:06 by marti            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*p;
	int	*start;

	if (min >= max)
		return (NULL);
	p = malloc(sizeof(int) * (max - min));
	if (!p)
		return (NULL);
	start = p;
	while (min < max)
	{
		*p++ = min++;
	}
	return (start);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	*range;
// 	int	i;

// 	range = ft_range(2, 7);
// 	if (!range)
// 		return (1);
// 	i = 0;
// 	while (i < 7 - 2)
// 	{
// 		printf("%d ", range[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	free(range);
// 	return (0);
// }
