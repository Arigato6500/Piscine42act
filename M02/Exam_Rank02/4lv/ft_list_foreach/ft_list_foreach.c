#include "ft_list.h"
void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	t_list *copy = begin_list;
	while (copy)
	{
		f(copy->data);
		copy = copy->next;	
	}
	return ;
}
int	main(void)
{

}
