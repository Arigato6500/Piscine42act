#include <stdio.h>

int	max(int* tab, unsigned int len)
{
	int i = 0;
	int maximus = 0;
	while (i < len)
	{
		if (maximus < tab[i])
		{
			maximus = tab[i];
			i = 0;
		}
		i++;
	}
	return (maximus);
}

int	main(void)
{
	int tab[] = {500, 5, 8, 9, 1000000, 0, 2};
	printf("%d\n", max(tab, 4));
}