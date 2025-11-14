/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: epesnel <epesnel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 15:49:20 by epesnel           #+#    #+#             */
/*   Updated: 2025/11/10 15:35:42 by epesnel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isnegative(long nbr)
{
	if (nbr < 0)
		return (1);
	return (0);
}

static int	ft_intlen(long nbr)
{
	int	i;

	i = 0;
	if (ft_isnegative(nbr))
		i++;
	if (nbr == 0)
		i++;
	while (nbr != 0)
	{
		nbr /= 10;
		i++;
	}
	return (i);
}

static char	*ft_memalloc(int len)
{
	char	*result;

	result = malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	result[0] = '0';
	return (result);
}

char	*ft_itoa(int n)
{
	char	*result;
	long	nbr;
	int		i;
	int		len;

	nbr = n;
	len = ft_intlen(nbr);
	result = ft_memalloc(len);
	if (!result)
		return (NULL);
	i = len - 1;
	if (ft_isnegative(nbr))
		nbr = -nbr;
	while (nbr != 0)
	{
		result[i] = ((nbr % 10) + 48);
		nbr = nbr / 10;
		i --;
	}
	if (n < 0)
		result[0] = '-';
	result[len] = '\0';
	return (result);
}
