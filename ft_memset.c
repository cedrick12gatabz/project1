/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memset.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgatabaz <cgatabaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 09:38:12 by cgatabaz          #+#    #+#             */
/*   Updated: 2025/10/11 12:54:24 by cgatabaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memset(void *str, int c, size_t n )
{
	int i;
	unsigned char f;

	
	f = (unsigned char) c;

	i = 0;
	while(i < n)
	{
		((unsigned char *)str)[i] = f;
		i++;
	}
	return (str);
}

