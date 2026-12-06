#include "main.h"

/**
 * _strncat - appends up to n characters from src to dest
 * @dest: destination string
 * @src: string to append
 * @n: maximum number of characters to append
 *
 * Return: pointer to the resulting dest string
 */
char *_strncat(char *dest, char *src, int n)
{
	int dest_len;
	int i;

	dest_len = 0;
	while (dest[dest_len] != '\0')
		dest_len++;

	i = 0;
	while (i < n && src[i] != '\0')
	{
		dest[dest_len + i] = src[i];
		i++;
	}
	dest[dest_len + i] = '\0';

	return (dest);
}
