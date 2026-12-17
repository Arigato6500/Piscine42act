#include <unistd.h>

int	main(int argc, char **argv)
{
	if (argc != 2)
		return (write(1, "\n", 1));
	char	*arg = argv[1];
	while (*arg == ' ' || *arg == '\t')
		arg++;
	while (*arg)
	{
		if (*arg != ' ' || *arg != '\t')
			write(1, &(*arg), 1);
		arg++;
		if (*arg == ' ' || *arg == '\t')
		{
			while (*arg == ' ' || *arg == '\t')
				arg++;
			if (*arg)
				write (1, "   ", 3);
		}
	}
	return (write(1, "\n", 1));
}