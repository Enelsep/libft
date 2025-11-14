/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: epesnel <epesnel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 15:01:35 by epesnel           #+#    #+#             */
/*   Updated: 2025/11/11 14:35:54 by epesnel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	number;
	char	str[10];
	int		i;

	i = 0;
	number = n;
	if (number == 0)
	{
		write (fd, "0", 1);
		return ;
	}
	if (number < 0)
	{
		number = -number;
		write(fd, "-", 1);
	}
	while (number > 0)
	{
		str[i++] = (number % 10) + 48;
		number /= 10;
	}
	while (i > 0)
	{
		write(fd, &str[--i], 1);
	}
}
