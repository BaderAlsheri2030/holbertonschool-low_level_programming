#include "main.h"
#include <stdlib.h>

/**
 * array_range - Creates an array containing values from min to max
 * @min: First value in the array
 * @max: Last value in the array
 *
 * Return: Pointer to the array, or NULL on failure
 */
int *array_range(int min, int max)
{
	int *array;
	int value;
	size_t count;
	size_t i;

	if (min > max)
		return (NULL);

	count = (size_t)((unsigned int)max - (unsigned int)min) + 1;
	if (count == 0 || count > ((size_t)-1) / sizeof(*array))
		return (NULL);

	array = malloc(count * sizeof(*array));
	if (array == NULL)
		return (NULL);

	value = min;
	for (i = 0; i < count; i++)
	{
		array[i] = value;
		if (value < max)
			value++;
	}

	return (array);
}
