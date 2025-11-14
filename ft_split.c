/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: epesnel <epesnel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:56:17 by epesnel           #+#    #+#             */
/*   Updated: 2025/11/08 15:42:47 by epesnel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_wordcount(char const *str, char delim)
{
	size_t	words;
	size_t	inside;
	size_t	i;

	words = 0;
	inside = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] != delim && inside == 0)
		{
			inside = 1;
			words ++;
		}
		else if (str[i] == delim)
		{
			inside = 0;
		}
		i++;
	}
	return (words);
}

static char	*ft_putwords(char *str, char c)
{
	size_t	i;
	char	*arr;

	i = 0;
	while (str[i] && str[i] != c)
		i++;
	arr = malloc(sizeof(char) * (i + 1));
	if (!arr)
		return (NULL);
	ft_strlcpy(arr, str, i + 1);
	return (arr);
}

static char	*ft_extract(char const **s_ptr, char c, char **vector, size_t i)
{
	while (**s_ptr == c)
		(*s_ptr)++;
	vector[i] = ft_putwords((char *)*s_ptr, c);
	if (!vector[i])
	{
		while (i-- > 0)
			free(vector[i]);
		free(vector);
		return (NULL);
	}
	*s_ptr += ft_strlen(vector[i]);
	return (vector[i]);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	words;
	char	**vector;

	if (!s)
		return (NULL);
	words = ft_wordcount(s, c);
	vector = malloc(sizeof(char *) * (words + 1));
	if (!vector)
		return (NULL);
	i = 0;
	while (i < words)
	{
		if (!ft_extract(&s, c, vector, i))
			return (NULL);
		i++;
	}
	vector[i] = NULL;
	return (vector);
}
