/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: epesnel <epesnel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 13:45:45 by epesnel           #+#    #+#             */
/*   Updated: 2025/11/05 14:35:49 by epesnel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t			i;
	unsigned int	lenght;
	char			*huge;
	char			*tiny;

	if (*little == '\0')
		return ((char *)big);
	huge = (char *)big;
	tiny = (char *)little;
	lenght = ft_strlen(tiny);
	i = 0;
	while (huge[i] != '\0' && (i + lenght) <= len)
	{
		if (ft_strncmp(huge + i, tiny, lenght) == 0)
		{
			return (huge + i);
		}
		i++;
	}
	return (NULL);
}
