/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   libft.h                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/21 13:21:43 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/10/07 12:59:41 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>
# include <stdarg.h>

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;

t_list			*ft_lstnew(void *content);
t_list			*ft_lstlast(t_list *lst);
t_list			*ft_lstmap(t_list *lst, void *(*f)(void *), void(*del)(void *));

long			ft_atol(const char *nptr);

int				ft_isalpha(int c);
int				ft_isdigit(int c);
int				ft_isalnum(int c);
int				ft_isprint(int c);
int				ft_isascii(int c);
int				ft_toupper(int c);
int				ft_tolower(int c);
int				ft_atoi(const char *nptr);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
int				ft_memcmp(const void *s1, const void *s2, size_t n);

int				ft_printf(char const *format, ...);
int				ft_putchar(int c);
int				ft_putstr(char *s);
int				ft_putptr(void *p);
int				ft_putnbr(int n);
int				ft_putnbru(unsigned int u);
int				ft_lowhex(unsigned int n);
int				ft_uphex(unsigned int nb);

unsigned int	ft_lstsize(t_list *lst);

char			*ft_itoa(int n);
char			*ft_strdup(const char *s);
char			*ft_strchr(const char *s, int c);
char			*ft_strrchr(const char *s, int c);
char			*ft_strjoin(char const *s1, char const *s2);
char			*ft_strtrim(char const *s1, char const *set);
char			*ft_strnstr(const char *big, const char *little, size_t len);
char			*ft_substr(char const *s, unsigned int start, size_t len);
char			*ft_strmapi(char const *s, char (*f)(unsigned int, char));

char			**ft_split(char const *s, char c);

size_t			ft_strlen(char const *s);
size_t			ft_strlcat(char *dest, const char *src, size_t size);
size_t			ft_strlcpy(char *dest, const char *src, size_t size);

void			*ft_memmove(void *dest, const void *src, size_t n);
void			*ft_memcpy(void *dest, const void *src, size_t n);
void			*ft_memchr(const void *s, int c, size_t n);
void			*ft_memset(void *s, int c, size_t n);
void			*ft_calloc(size_t nmemb, size_t size);
void			ft_lstadd_back(t_list **lst, t_list *new);
void			ft_bzero(void *s, size_t n);
void			ft_putchar_fd(char c, int fd);
void			ft_putstr_fd(char *s, int fd);
void			ft_putnbr_fd(int n, int fd);
void			ft_putendl_fd(char *s, int fd);
void			ft_lstdelone(t_list *lst, void (*del)(void *));
void			ft_lstclear(t_list **lst, void (*del)(void *));
void			ft_lstiter(t_list *lst, void (*f)(void *));
void			ft_striteri(char *s, void (*f)(unsigned int, char *));

int				ft_printf(char const *format, ...);
int				ft_putchar(int c);
int				ft_putstr(char *s);
int				ft_putptr(void *p);
int				ft_putnbr(int n);
int				ft_putnbru(unsigned int u);
int				ft_lowhex(unsigned int n);
int				ft_uphex(unsigned int nb);

char			*get_next_line(int fd);
char			*ft_join_free(char *text, char *buffer);
char			*ft_read_line(char *text, int fd);
char			*ft_putline(char *text);
char			*ft_rest(char *text);

#endif
