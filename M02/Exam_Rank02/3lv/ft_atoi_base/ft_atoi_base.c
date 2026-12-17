#include <stdio.h>

int ft_strlen(char *str)
{
	int i = 0;
	while(str[i + 1])
		i++;
	return (i);
}
int	ft_exp(int num, int exponent)
{
	int returnme = num;
	if (exponent == 1)
		return (num);
	else if (exponent == 0)
		return (1);
	while (exponent > 1)
	{
		returnme *= num;
		exponent--;
	}
	return (returnme);
}

int	convert(char c)
{
	if (c >= 'A' && c <= 'F')
		return (c - 55);
	else if (c >= 'a' && c <= 'f')
		return (c - 87);
	else if (c >= '0' && c <= '9')
		return (c - 48);
	return (c);
}
int	ft_atoi_base(const char *str, int str_base)
{
	char	*copy = (char *)str;
	int		flag = 1;
	int returnme = 0;
	while (*copy == ' ' || (*copy >= 9 && *copy <= 13))
		copy++;
	if (*copy == '-' || *copy == '+')
	{
		if (*copy == '-')
			flag = -1;
		copy++;
	}
	while (*copy)
	{
		int num = convert(*copy);
		if (num > str_base)
			return (0);
		returnme += num * ft_exp(str_base, ft_strlen(copy));
		copy++;
	}
	return (returnme * flag);
}

int main(int argc, char **argv)
{
	if (argc > 2)
		return (0);
	printf("%d\n", ft_atoi_base(argv[1], 16));
}