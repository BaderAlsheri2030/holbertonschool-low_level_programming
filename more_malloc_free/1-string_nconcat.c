#include "main.h"
#include <stdlib.h>

/**
 * string_nconcat - Concatenates s1 with up to n bytes of s2
 * @s1: First string
 * @s2: Second string
 * @n: Maximum number of bytes to copy from s2
 *
 * Return: Pointer to the new string, or NULL on failure
 */
char *string_nconcat(char *s1, char *s2, unsigned int n)
{
	char *result;
	unsigned int len1;
	unsigned int len2;
	unsigned int copy_len;
	unsigned int i;

	if (s1 == NULL)
		s1 = "";

	if (s2 == NULL)
		s2 = "";

	len1 = 0;
	while (s1[len1] != '\0')
		len1++;

	len2 = 0;
	while (s2[len2] != '\0')
		len2++;

	copy_len = n;
	if (copy_len > len2)
		copy_len = len2;

	result = malloc((len1 + copy_len + 1) * sizeof(char));
	if (result == NULL)
		return (NULL);

	for (i = 0; i < len1; i++)
		result[i] = s1[i];

	for (i = 0; i < copy_len; i++)
		result[len1 + i] = s2[i];

	result[len1 + copy_len] = '\0';

	return (result);
}
