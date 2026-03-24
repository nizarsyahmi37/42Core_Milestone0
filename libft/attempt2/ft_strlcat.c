/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbinnazl <nbinnazl@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/17 07:26:41 by nbinnazl          #+#    #+#             */
/*   Updated: 2024/03/17 07:26:42 by nbinnazl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len;
	size_t	cur;

	if (dst == NULL && size == 0)
		return (ft_strlen(src));
	len = ft_strlen(dst);
	cur = 0;
	if (size <= len)
		return (ft_strlen(src) + size);
	while (src[cur] && (len + cur) < (size - 1))
	{
		dst[len + cur] = src[cur];
		cur++;
	}
	dst[len + cur] = 0;
	return (ft_strlen(src) + len);
}
