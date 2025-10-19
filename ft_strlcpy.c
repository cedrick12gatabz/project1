/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strlcpy.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgatabaz <cgatabaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 22:47:41 by cgatabaz          #+#    #+#             */
/*   Updated: 2025/10/18 01:35:12 by cgatabaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"libft.h"
 strlcpy(char *dst, const char *src, size_t size)
{
	size_t i;
	size_t len;
	
	i = 0;
	len = ft_strlen(src);
	if( size  == 0)
	
		return(src);
	i = 0;

	while (i < size -1  && src[i] != '\0')
	{ dst[i] = src[i];
		i++;
	}
	size [i] = '\0';
	return ( len);
}




