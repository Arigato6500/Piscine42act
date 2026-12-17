#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int		main(int argc, char **argv)
{
	if (argc < 4)
		return (write(1, "Fallo\n", 1));
	int		a = atoi(argv[1]);
	char	op = argv[2][0];
	int		b = atoi(argv[3]);
	if (op == '+')
		return (printf("%ld\n", a + b));
	if (op == '-')
		return (printf("%ld\n", a - b));
	if (op == '*')
		return (printf("%ld\n", a * b));
	if (op == '/')
		return (printf("%ld\n", a % b));
	if (op == '%')
		return (printf("%ld\n", a % b));
	return (0);
}