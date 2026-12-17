#include <unistd.h>

int main(int argc, char **argv)
{
	long	len = 0;
	long	cop;

	if (argc != 2)
		return (write(1, "\n", 1));
	while (argv[1][len])
		len++;
	cop = 0;
	while (len >= 0)
	{
		if (argv[1][len] == ' ' || len == 0)
		{
			cop = (len > 0) ? len + 1 : len;
			while (argv[1][cop] != ' ' && argv[1][cop] != '\0')
			{
				write(1, &argv[1][cop], 1);
				cop++;
			}
			if (argv[1][cop] == '\0')
				write(1, " ", 1);
			else if (len != 0)
				write(1, &argv[1][cop], 1);
			cop = 0;
		}
		len--;
	}
	return (write(1, "\n", 1));
}>