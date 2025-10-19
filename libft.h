#ifndef LIBFT_H
# define LIBFT_H
# include <unistd.h>

void    bzero(void *s, size_t n);
int     isalnum(int c);
int     isalpha(int c);
int     ft_isascii(int c);
int isdigit(int c);
int ft_isprint(int c);
void *memmove(void *dest, const void *src, size_t n);
void *ft_memset(void *str, int c, size_t n );
char *ft_strchr(const char *s, int c);
size_t ft_strlcat(char *dst, const char *src, size_t size);
size_t  ft_strlcpy(char *dst, const char *src, size_t size);
size_t ft_strlen(const char  *s);
int strncmp(const char *s1, const char *s2, size_t n);
char *strrchr(const char *s, int c);
int tolower(int c);
int toupper(int c);

#endif


