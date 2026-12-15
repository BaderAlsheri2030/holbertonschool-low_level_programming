#include <stddef.h>
#include "function_pointers.h"

/**
 * array_iterator - Applies an action to each array element
 * @array: Array to iterate over
 * @size: Number of elements in the array
 * @action: Function to apply to each element
 *
 * Return: Nothing
 */
void array_iterator(int *array, size_t size, void (*action)(int))
{
	size_t i;

	if (array == NULL || action == NULL)
		return;

	for (i = 0; i < size; i++)
		action(array[i]);
}
