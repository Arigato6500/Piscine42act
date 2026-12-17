#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i = 0;
	int	lol = 0;
	if (argc != 2)
		return (0);
	while (argv[1][i])
	{
		if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
		{
			lol = 'N' - argv[1][i]; 
			char wr = 'M' + lol;
			write(1, &wr, 1);
			i++;
		}
		else if (argv[1][i] >= 'a' && argv[1][i] <= 'z')
		{
			lol = 'n' - argv[1][i]; 
			char wr = 'm' + lol;
			write(1, &wr, 1);
			i++;
		}
		else
		{
			write(1, &argv[1][i], 1);
			i++;
		}
	}
	return (write(1, "\n", 1));
}