int	ft_recursive_power(int nbr, int power)
{
	int	half;

	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	half = ft_recursive_power(nbr, power / 2);
	if (power % 2 == 1)
		return (half * half * nbr);
	return (half * half);
}