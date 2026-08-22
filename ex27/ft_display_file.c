/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marti <marti@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 19:56:59 by marti             #+#    #+#             */
/*   Updated: 2026/08/20 20:18:15 by marti            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

int	main(int argc, char **argv)
{
	int		fd;
	char	buffer[1];

	if (argc != 2)
	{
		if (argc == 1)
			write(STDERR_FILENO, "File name missing.\n", 19);
		else
			write(STDERR_FILENO, "Too many arguments.\n", 20);
		return (1);
	}
	fd = open(argv[1], O_RDONLY);
	if (fd < 0)
	{
		write(STDERR_FILENO, "Cannot read file.\n", 18);
		return (1);
	}
	while (read(fd, buffer, 1))
		write(1, buffer, 1);
	close(fd);
	return (0);
}
