/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgatabaz <cgatabaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 12:32:21 by cgatabaz          #+#    #+#             */
/*   Updated: 2025/10/18 16:16:19 by cgatabaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"libft.h"

 strlcat(char *dst, const char *src, size_t size)
{
	size_t d_len;
	size_t s_len;
	size_t itr;

	d_len = 0;
	s_len = strlen(src);
	while (d_len < size && dst[d_len] != '\0')
	++d_len;
	if (d_len == size)
		return (size +s_len);
	itr = 0;
	while (src[itr] != '\0' && d_len + itr + 1 < size)
	{ 
		dst[d_len + itr] = src[itr];
		++itr;
	}
	dst[d_len +itr] = '\0';
	return (d_len + s_len);

