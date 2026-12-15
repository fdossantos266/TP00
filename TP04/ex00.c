#include <unistd.h>

void ft_square_one(int x, int y){
	if (x <= 0 || y <= 0){
		return ;}
	int ligne = 0;
	while (ligne < y)
	{
		int colonne = 0;
		while (colonne < x)
		{
			if ((ligne == 0 || ligne == y - 1)
				&& (colonne == 0 || colonne == x - 1))
				write(1, "o", 1);
			else if (ligne == 0 || ligne == y - 1)
				write(1, "-", 1);
			else if (colonne == 0 || colonne == x - 1)
				write(1, "|", 1);
			else
				write(1, " ", 1);
			colonne += 1;
		}
		write(1, "\n", 1);
		ligne += 1;
	}
}

