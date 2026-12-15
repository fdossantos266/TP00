int	ft_super_sqrt(int number)
{
	long	low;
	long	high;
	long	mid;

	if (number < 0)
		return (-1);
	low = 0;
	high = 46341;
	while (low <= high)
	{
		mid = (low + high) / 2;
		if (mid * mid == number)
			return ((int)mid);
		if (mid * mid < number)
			low = mid + 1;
		else
			high = mid - 1;
	}
	return (-1);
}