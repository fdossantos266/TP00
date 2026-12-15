#include <unistd.h>

void	ft_print_char(int ligne, int colonne, int x, int y)
{
	if (ligne == 0 && colonne == 0)
		write(1, "/", 1);
	else if (ligne == 0 && colonne == x - 1)
		write(1, "\\", 1);
	else if (ligne == y - 1 && colonne == 0)
		write(1, "\\", 1);
	else if (ligne == y - 1 && colonne == x - 1)
		write(1, "/", 1);
	else if (ligne == 0 || ligne == y - 1)
		write(1, "*", 1);
	else if (colonne == 0 || colonne == x - 1)
		write(1, "*", 1);
	else
		write(1, " ", 1);
}

void	ft_square_two(int x, int y)
{
	int	ligne;
	int	colonne;

	if (x <= 0 || y <= 0)
		return ;
	ligne = 0;
	while (ligne < y)
	{
		colonne = 0;
		while (colonne < x)
		{
			ft_print_char(ligne, colonne, x, y);
			colonne++;
		}
		write(1, "\n", 1);
		ligne++;
	}
}

