#include <stddef.h>
#include "main.h"

/**
 * _strpbrk - finds the first byte in s that appears in accept
 * @s: string to search
 * @accept: bytes to search for
 *
 * Return: pointer to the matching byte, or NULL if none is found
 */
char *_strpbrk(char *s, char *accept)
{
	int i;
	int j;

	for (i = 0; s[i] != '\0'; i++)
	{
		for (j = 0; accept[j] != '\0'; j++)
		{
			if (s[i] == accept[j])
				return (&s[i]);
		}
	}

	return (NULL);
}
