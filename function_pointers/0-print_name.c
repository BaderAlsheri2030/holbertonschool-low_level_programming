#include <stddef.h>
#include "function_pointers.h"

/**
 * print_name - Prints a name using the given function
 * @name: Name to print
 * @f: Function that handles printing the name
 *
 * Return: Nothing
 */
void print_name(char *name, void (*f)(char *))
{
	if (name == NULL || f == NULL)
		return;

	f(name);
}
