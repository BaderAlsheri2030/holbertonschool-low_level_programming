#include "main.h"
#include <stdlib.h>

/**
 * _realloc - Resizes a memory block
 * @ptr: Pointer to the existing memory block
 * @old_size: Size of the existing block in bytes
 * @new_size: Requested size in bytes
 *
 * Return: Pointer to the resized block, or NULL on failure
 */
void *_realloc(void *ptr, unsigned int old_size, unsigned int new_size)
{
	char *new_ptr;
	char *old_ptr;
	unsigned int copy_size;
	unsigned int i;

	if (ptr == NULL)
		return (malloc(new_size));

	if (new_size == 0)
	{
		free(ptr);
		return (NULL);
	}

	if (new_size == old_size)
		return (ptr);

	new_ptr = malloc(new_size);
	if (new_ptr == NULL)
		return (NULL);

	old_ptr = ptr;
	copy_size = old_size;
	if (new_size < old_size)
		copy_size = new_size;

	for (i = 0; i < copy_size; i++)
		new_ptr[i] = old_ptr[i];

	free(ptr);
	return (new_ptr);
}
