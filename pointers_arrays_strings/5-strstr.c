#include <stddef.h>
#include "main.h"

/**
 * _strstr - locates the first occurrence of a substring
 * @haystack: string to search
 * @needle: substring to find
 *
 * Return: pointer to the start of the match, or NULL if not found
 */
char *_strstr(char *haystack, char *needle)
{
	int i;
	int j;

	if (needle[0] == '\0')
		return (haystack);

	for (i = 0; haystack[i] != '\0'; i++)
	{
		j = 0;
		while (needle[j] != '\0' && haystack[i + j] == needle[j])
			j++;

		if (needle[j] == '\0')
			return (&haystack[i]);
	}

	return (NULL);
}
