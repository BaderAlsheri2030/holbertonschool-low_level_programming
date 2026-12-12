#include "main.h"
#include <stdlib.h>

/**
 * _strdup - Returns a newly allocated copy of a string
 * @str: The string to copy
 *
 * Return: Pointer to the copy, or NULL if str is NULL or allocation fails
 */
char *_strdup(char *str)
{
	char *copy;
	unsigned int length;
	unsigned int i;

	if (str == NULL)
		return (NULL);

	length = 0;
	while (str[length] != '\0')
		length++;

	copy = malloc((length + 1) * sizeof(char));
	if (copy == NULL)
		return (NULL);

	for (i = 0; i <= length; i++)
		copy[i] = str[i];

	return (copy);
}
