#include "flood_fill.h"

static t_point	ft_sums(t_point begin, int x, int y)
{
	begin.x += x;
	begin.y += y;
	return (begin);
}
static void	ft_fill(char **tab, t_point size, t_point begin, char c)
{
	if ((begin.y == size.y || begin.x == size.x)
		|| (begin.y < 0 || begin.x < 0))
		return ;
	if (tab[begin.y][begin.x] == 'F')
		return ;
	if (tab[begin.y][begin.x] == c)
		tab[begin.y][begin.x] = 'F';
	else
		return ;
	ft_fill(tab, size, ft_sums(begin, 1, 0), c);
	ft_fill(tab, size, ft_sums(begin, -1, 0), c);
	ft_fill(tab, size, ft_sums(begin, 0, 1), c);
	ft_fill(tab, size, ft_sums(begin, 0, -1), c);
}
void	flood_fill(char **tab, t_point size, t_point begin)
{
	char	c;
	if (begin.y > size.y || begin.x > size.x)
		return ;
	if (tab[begin.y][begin.x] == 'F')
		return ;
	c = tab[begin.y][begin.x];
	ft_fill(tab, size, begin, c);
}