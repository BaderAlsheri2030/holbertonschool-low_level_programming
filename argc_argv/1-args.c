#include <stdio.h>

/**
 * main - Prints the number of arguments passed to the program
 * @argc: Number of command-line entries, including the program name
 * @argv: Array of command-line entries
 *
 * Return: 0 on success
 */
int main(int argc, char *argv[])
{
	(void)argv;
	printf("%d\n", argc - 1);
	return (0);
}
