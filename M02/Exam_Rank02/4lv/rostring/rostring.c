#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
	long	len = 0;
	long	nel= 0;

	if (argc < 2)
		return (write(1, "\n", 1));
	*argv++;
	while (**argv == ' ' || **argv == '\t')
		**argv++;
	while (argv[0][len] != ' ' && argv[0][len] != '\t')
		len++;
	while (argv[0][nel] == ' ' || argv[0][nel] == '\t')
		nel++;
	nel = len + nel;
	while (argv[0][nel])
	{
		while (argv[0][nel] == ' ' || argv[0][nel] == '\t')
			nel++;
		while (argv[0][nel] != ' ' && argv[0][nel] != '\t'
			&& argv[0][nel])
		{
			write(1, &argv[0][nel], 1);
			nel++;
		}
		if (argv[0][nel] == ' ' || argv[0][nel] == '\t')
			write(1, " ", 1);
	}
	nel = 0;
	while (nel < len)
	{
		write(1, &argv[0][nel], 1);
		nel++;
	}
	write(1, "\n", 1);
}