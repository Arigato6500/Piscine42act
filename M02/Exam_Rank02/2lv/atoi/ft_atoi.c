int	ft_atoi(const char *str)
{
	int flag = 1;
	long ni = 0;
	//Los numeros 9 al 13 ascii son espacios e blanco, se tienen que saltar. 
	while (*str == 32 || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			flag = -1;
		str++;
	}
	while (*str == '-' || *str == '+')
	{
		ni = (ni * 10) + (*str - '48');
		str++;
	}
	return (flag * ni);
}