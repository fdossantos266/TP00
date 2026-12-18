#include <unistd.h>

void	ft_putstr(char *str)
{
	int	len;

	if (str == 0)
		return ;
	len = 0;
	while (str[len] != '\0')
		len++;
	write(1, str, len);
}
