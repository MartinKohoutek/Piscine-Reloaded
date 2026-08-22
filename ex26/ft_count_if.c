/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marti <marti@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 19:46:54 by marti             #+#    #+#             */
/*   Updated: 2026/08/20 19:53:54 by marti            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int (*f)(char*))
{
	int	count;

	count = 0;
	while (*tab)
	{
		if (f(*tab) == 1)
			count++;
		tab++;
	}
	return (count);
}

// int	has_a(char *str)
// {
// 	while (*str)
// 	{
// 		if (*str == 'a')
// 			return (1);
// 		str++;
// 	}
// 	return (0);
// }

// #include <stdio.h>

// int	main(void)
// {
// 	char	*tab[] = {"abc", "bad", "aca", "bcd"};

// 	printf("%d\n", ft_count_if(tab, &has_a));
// 	return (0);
// }
