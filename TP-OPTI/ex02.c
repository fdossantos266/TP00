int	ft_super_sqrt(int number)
{
	long long	i;

	if (number < 0)
		return (-1);
	i = 0;
	while (i * i < number)
		i++;
	if (i * i == number)
		return ((int)i);
	return (-1);
}