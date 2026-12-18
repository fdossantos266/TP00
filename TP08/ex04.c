char	*ft_substr(char *str, int start, int length)
{
	int	len;
	int	i;

	if (str == 0)
		return (0);
	len = 0;
	while (str[len] != '\0')
		len++;
	if (start < 0 || length < 0 || start >= len)
	{
		str[0] = '\0';
		return (str);
	}
	i = 0;
	while (i < length && str[start + i] != '\0')
	{
		str[i] = str[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}