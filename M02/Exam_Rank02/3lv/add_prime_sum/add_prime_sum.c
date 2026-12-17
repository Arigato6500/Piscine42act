#include <unistd.h>
#include <stdio.h>

int	is_prime(int isit)
{
	if (isit == 0  || isit == 1)
		return (0);
	if (isit == 2)
		return (1);
	int	i = 2;
	while ((i * i) <= isit)
	{
		// si el modulo del numero es 0 puede que sea un numero par, por ende tiene
		// más números divisores que si mismo
		if (isit % i == 0)
			return (0);
		i++;
	}
	return (1);
}

void	ft_itoa(int arg)
{
	if (arg > 9)
		ft_itoa(arg / 10);
	char c = '0' + (arg % 10);
	write(1, &c, 1);
}

int	ft_atoi(char *arg)
{
	int	flag = 1;
	int returnme = 0;
	while (*arg == ' ' || (*arg >= 9 && *arg <= 13))
		arg++;
	if (*arg == '-' || *arg == '+')
	{
		if (*arg == '-')
			flag = -1;
		arg++;
	}
	while (*arg >= '0' && *arg <= '9')
	{
		returnme = (returnme * 10) + (*arg - '0');
		arg++;
	}
	return (returnme);
}
int main(int argc, char **argv)
{
	if (argc != 2)
		return (write(1, "0\n", 2));
	int	below = ft_atoi(argv[1]);
	printf("%d\n", below);
	int prime = 0;
	int returnme = 0;
	if (below == 1 || below == 0)
		return (0);
	while (prime <= below)
	{
		if (is_prime(prime))
		{
			returnme += prime;
		}
		prime++;
	}
	return (ft_itoa(returnme), write(1, "\n", 1), 0);
}