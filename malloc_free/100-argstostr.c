#include "main.h"
#include <stdlib.h>

/**
 * argstostr - Concatenates program arguments into a new string
 * @ac: Number of arguments
 * @av: Array of argument strings
 *
 * Return: Pointer to the new string, or NULL on failure
 */
char *argstostr(int ac, char **av)
{
	char *result;
	unsigned int total_len;
	unsigned int j;
	unsigned int index;
	int i;

	if (ac == 0 || av == NULL)
		return (NULL);

	total_len = 0;
	for (i = 0; i < ac; i++)
	{
		j = 0;
		while (av[i][j] != '\0')
		{
			total_len++;
			j++;
		}
		total_len++;
	}

	result = malloc((total_len + 1) * sizeof(char));
	if (result == NULL)
		return (NULL);

	index = 0;
	for (i = 0; i < ac; i++)
	{
		j = 0;
		while (av[i][j] != '\0')
		{
			result[index] = av[i][j];
			index++;
			j++;
		}
		result[index] = '\n';
		index++;
	}
	result[index] = '\0';

	return (result);
}
