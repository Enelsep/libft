/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: epesnel <epesnel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 14:28:04 by epesnel           #+#    #+#             */
/*   Updated: 2025/11/07 14:28:04 by epesnel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_blankstr(size_t size)
{
	char	*temp;
	size_t	i;

	i = 0;
	temp = malloc(sizeof(*temp) * (size + 1));
	if (!temp)
		return (NULL);
	while (i <= size)
	{
		temp[i] = '\0';
		i++;
	}
	return (temp);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	s_len;
	size_t	copy_len;
	char	*blank;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_blankstr(0));
	if (len > s_len - start)
		copy_len = s_len - start;
	else
		copy_len = len;
	blank = ft_blankstr(copy_len);
	if (!blank)
		return (NULL);
	i = 0;
	while (i < copy_len)
	{
		blank[i++] = s[start++];
	}
	return (blank);
}
