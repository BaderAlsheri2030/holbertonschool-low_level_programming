#include <string.h>
#include "3-calc.h"

/**
 * get_op_func - Selects the function for an operator
 * @s: Operator symbol
 *
 * Return: Pointer to the matching function, or NULL if not found
 */
int (*get_op_func(char *s))(int, int)
{
	op_t ops[] = {
		{"+", op_add},
		{"-", op_sub},
		{"*", op_mul},
		{"/", op_div},
		{"%", op_mod},
		{NULL, NULL}
	};
	int i;

	if (s == NULL)
		return (NULL);

	i = 0;
	while (ops[i].op != NULL && strcmp(s, ops[i].op) != 0)
		i++;

	return (ops[i].f);
}
