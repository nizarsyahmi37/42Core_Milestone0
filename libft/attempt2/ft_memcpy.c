/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbinnazl <nbinnazl@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/17 07:24:22 by nbinnazl          #+#    #+#             */
/*   Updated: 2024/03/17 20:07:10 by nbinnazl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	cur;
	char	*dest_data;
	char	*src_data;

	if (!src && !dest)
		return (dest);
	cur = 0;
	dest_data = (char *)dest;
	src_data = (char *)src;
	while (cur < n)
	{
		dest_data[cur] = src_data[cur];
		cur++;
	}
	return (dest_data);
}
