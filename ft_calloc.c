/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: epesnel <epesnel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 15:36:20 by epesnel           #+#    #+#             */
/*   Updated: 2025/11/07 16:29:34 by epesnel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*alloc;
	size_t	res;

	res = nmemb * size;
	if (size != 0 && nmemb != res / size)
		return (NULL);
	alloc = malloc(res);
	if (!alloc)
		return (NULL);
	ft_bzero(alloc, res);
	return (alloc);
}
