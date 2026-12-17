#include "ft_list.h"

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list	*copy;

	if (!begin_list || !*begin_list)
		return ;
	if (!cmp((*begin_list)->data, data_ref))
	{
		copy = (*begin_list);
		*begin_list = (*begin_list)->next;
		free(copy);
		ft_list_remove_if(begin_list, data_ref, cmp);
	}
	else
		ft_list_remove_if(&(*begin_list)->next, data_ref, cmp);
}

