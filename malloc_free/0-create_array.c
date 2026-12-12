#include <stdlib.h>
#include "main.h"

/**
 * create_array - Creates and initializes an array of chars
 * @size: Number of characters to allocate
 * @c: Character to initialize each element with
 *
 * Return: Pointer to the array, or NULL on failure
 */
char *create_array(unsigned int size, char c)
{
    char *array;
    unsigned int i;

    if (size == 0)
        return (NULL);

    array = malloc(size * sizeof(*array));
    if (array == NULL)
        return (NULL);

    for (i = 0; i < size; i++)
        array[i] = c;

    return (array);
}
