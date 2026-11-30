#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*enteros;
	int		i;

	if (min >= max)
		return (NULL);
	enteros = malloc(sizeof(int) * (max - min));
	i = min;
	while (i < max)
	{
		*enteros = i;
		i++;
		enteros++;
	}
	if (enteros == NULL)
		return (NULL);
	enteros -= (max - min);
	return (enteros);
}
