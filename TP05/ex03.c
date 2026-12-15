int	ft_fibo_rec(int index, int a, int b)
{
	if (index == 0)
		return (a);
	return (ft_fibo_rec(index - 1, b, a + b));
}

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	return (ft_fibo_rec(index, 0, 1));
}