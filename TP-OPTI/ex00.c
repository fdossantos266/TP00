int	ft_super_cumulative(int number)
{
	long	n;
	long	somme;

	n = number;
	if (n >= 0)
		somme = n * (n + 1) / 2;
	else
		somme = -(-n * (-n + 1) / 2);
	return ((int)somme);
}