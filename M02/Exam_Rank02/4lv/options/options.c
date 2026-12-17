#include <unistd.h>

int main(int argc, char **argv)
{
	int		bi;
	int		i;
	int		l;
	char	alfa;

	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '-')
		{
			l = 1;
			while (argv[i][l])
			{
				if (argv[i][l] == 'h')
					return (write(1, "options: abcdefghijklmnopqrstuvwxzy\n", 37));
				if (argv[i][l] >= 'a' && argv[i][l] <= 'z')
					bi |= (1 << (argv[i][l] - 'a'));
				l++;
			}
		}
		i++;
	}
	i = 31;
	while (i >= 0)
	{
		alfa = ((bi >> i) & 1) ? '1' : '0';
		write(1, &alfa, 1);
		if (i % 8 == 0 && i != 0) write(1, " ", 1);
		i--;
	}
	return (write(1, "\n", 1));
}