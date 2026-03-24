/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbinnazl <nbinnazl@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/17 07:24:31 by nbinnazl          #+#    #+#             */
/*   Updated: 2024/03/17 07:24:33 by nbinnazl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char		*data_dest;
	const char	*data_src;

	if (!src && !dest)
		return (0);
	data_dest = dest;
	data_src = src;
	if (src > dest)
		return (ft_memcpy(dest, src, n));
	while (n--)
		data_dest[n] = data_src[n];
	return (dest);
}
