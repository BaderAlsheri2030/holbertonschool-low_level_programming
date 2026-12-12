#include "main.h"
#include <stdlib.h>

/**
 * _calloc - Allocates and zeroes an array
 * @nmemb: Number of elements
 * @size: Number of bytes per element
 *
 * Return: Pointer to the allocated memory, or NULL on failure
 */
void *_calloc(unsigned int nmemb, unsigned int size)
{
	void *memory;
	unsigned char *bytes;
	size_t total;
	size_t i;

	if (nmemb == 0 || size == 0)
		return (NULL);

	if ((size_t)nmemb > ((size_t)-1) / (size_t)size)
		return (NULL);

	total = (size_t)nmemb * size;
	memory = malloc(total);
	if (memory == NULL)
		return (NULL);

	bytes = memory;
	for (i = 0; i < total; i++)
		bytes[i] = 0;

	return (memory);
}
