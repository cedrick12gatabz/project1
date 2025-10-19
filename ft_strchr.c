/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgatabaz <cgatabaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 15:32:08 by cgatabaz          #+#    #+#             */
/*   Updated: 2025/10/18 16:23:13 by cgatabaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
 char *strchr(const char *s, int c)
	char *t;
	
	{
		while ( *s && *s !=(char *)c)
			++s;
		if (*s == (char)c)
			return( (char *)s);
		return(NULL);
	}
