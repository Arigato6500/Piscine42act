#include <stdlib.h>
#include <stdio.h>

int	main(int argc, char **argv)
{
	int	num;
	int	mod;

	if (argc != 2)
		return (printf("\n"));
	num = atoi(argv[1]);
	mod = 2;
	if (num == 1)
		return (printf("%d\n", num));
	while (num > 1)
	{
		if (num % mod == 0)
		{
			printf("%d", mod);
			num = num / mod;
			mod = 2;
			if (num > 1)
				printf("*");
		}
		else
			mod++;
	}
	return (printf("\n"));
}