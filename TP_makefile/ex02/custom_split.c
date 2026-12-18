#include <stdlib.h>

static int	est_separateur(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static int	compter_mots(char *str, char *charset)
{
	int	i;
	int	compteur;

	i = 0;
	compteur = 0;
	while (str[i])
	{
		while (str[i] && est_separateur(str[i], charset))
			i++;
		if (str[i])
			compteur++;
		while (str[i] && !est_separateur(str[i], charset))
			i++;
	}
	return (compteur);
}

static char	*copier_mot(char *debut, int longueur)
{
	char	*mot;
	int		i;

	mot = malloc(sizeof(char) * (longueur + 1));
	if (!mot)
		return (NULL);
	i = 0;
	while (i < longueur)
	{
		mot[i] = debut[i];
		i++;
	}
	mot[i] = '\0';
	return (mot);
}

char	**custom_split(char *str, char *charset)
{
	char	**tab;
	int		i;
	int		debut;
	int		k;

	tab = malloc(sizeof(char *) * (compter_mots(str, charset) + 1));
	if (!tab)
		return (NULL);
	i = 0;
	k = 0;
	while (str[i])
	{
		while (str[i] && est_separateur(str[i], charset))
			i++;
		debut = i;
		while (str[i] && !est_separateur(str[i], charset))
			i++;
		if (i > debut)
			tab[k++] = copier_mot(&str[debut], i - debut);
	}
	tab[k] = 0;
	return (tab);
}