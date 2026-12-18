int	ft_strlen(char *str)
{
	int	len;

	if (str == 0)
		return (0);
	len = 0;
	while (str[len] != '\0')
		len++;
	return (len);
}