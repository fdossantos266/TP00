
#include <unistd.h>

static void	put_nbr(int n)
{
	char	c;

	if (n >= 10)
		put_nbr(n / 10);
	c = n % 10 + 48;
	write(1, &c, 1);
}

void	ft_triangle_v2(int number)
{
	int	line;
	int	n;

	line = 0;
	while (line <= number)
	{
		n = 0;
		while (n <= line)
		{
			put_nbr(n);
			n++;
		}
		if (line < number)
			write(1, "\n", 1);
		line++;
	}
}