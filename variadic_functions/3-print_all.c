#include <stdarg.h>
#include <stdio.h>
#include "variadic_functions.h"

/**
 * print_all - Prints arguments according to format specifiers
 * @format: String containing the argument type specifiers
 *
 * Return: Nothing
 */
void print_all(const char * const format, ...)
{
	va_list args;
	unsigned int i;
	char *str;
	const char *separator;

	va_start(args, format);
	i = 0;
	separator = "";

	while (format != NULL && format[i] != '\0')
	{
		switch (format[i])
		{
		case 'c':
			printf("%s%c", separator, (char)va_arg(args, int));
			separator = ", ";
			break;
		case 'i':
			printf("%s%d", separator, va_arg(args, int));
			separator = ", ";
			break;
		case 'f':
			printf("%s%f", separator, va_arg(args, double));
			separator = ", ";
			break;
		case 's':
			str = va_arg(args, char *);
			printf("%s", separator);
			if (str == NULL)
				printf("(nil)");
			if (str != NULL)
				printf("%s", str);
			separator = ", ";
			break;
		default:
			break;
		}
		i++;
	}

	va_end(args);
	printf("\n");
}
