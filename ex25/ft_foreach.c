/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marti <marti@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 13:32:33 by marti             #+#    #+#             */
/*   Updated: 2026/08/21 17:22:30 by marti            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
	{
		f(tab[i]);
		i++;
	}
}

// #include <stdio.h>

// void	ft_putnbr(int nb)
// {
// 	printf("%d ", nb);
// }

// int	main(void)
// {
// 	int	tab[] = {10, 20, 30, 40, 50};

// 	ft_foreach(tab, 5, &ft_putnbr);
// 	printf("\n");
// 	return (0);
// }
