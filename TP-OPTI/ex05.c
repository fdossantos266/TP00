void	ft_deplacer(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

void	ft_sift_down(int tab[], int size, int root)
{
	int	child;

	while (2 * root + 1 < size)
	{
		child = 2 * root + 1;
		if (child + 1 < size && tab[child + 1] > tab[child])
			child++;
		if (tab[root] >= tab[child])
			return ;
		ft_deplacer(&tab[root], &tab[child]);
		root = child;
	}
}

void	ft_super_array_sort(int tab[], int size)
{
	int	i;

	i = size / 2 - 1;
	while (i >= 0)
	{
		ft_sift_down(tab, size, i);
		i--;
	}
	i = size - 1;
	while (i > 0)
	{
		ft_deplacer(&tab[0], &tab[i]);
		ft_sift_down(tab, i, 0);
		i--;
	}
}