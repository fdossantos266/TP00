int	ft_strstr(char *src, char *search)
{
	int	i;
	int	j;

	if (src == 0 || search == 0)
		return (0);
	i = 0;
	while (1)
	{
		j = 0;
		while (search[j] != '\0' && src[i + j] == search[j])
			j++;
		if (search[j] == '\0')
			return (1);
		if (src[i] == '\0')
			return (0);
		i++;
	}
}