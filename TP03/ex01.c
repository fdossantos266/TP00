#include <stdio.h>

void	ft_print_even_numbers_in_range(int start, int end)
{
	int	i;
	int	step;
	int	first;

	step = 1;
	if (start > end)
		step = -1;
	first = 1;
	i = start;
	while (1)
	{
		if (i % 2 == 0)
		{
			if (!first)
				printf(" ");
			printf("%d", i);
			first = 0;
		}
		if (i == end)
			break ;
		i += step;
	}
}