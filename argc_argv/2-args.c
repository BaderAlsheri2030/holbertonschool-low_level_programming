#include <stdio.h>

/**
 * main - Prints all command-line arguments
 * @argc: Number of command-line entries, including the program name
 * @argv: Array of command-line entries
 *
 * Return: 0 on success
 */
int main(int argc, char *argv[])
{
	int i;

	for (i = 0; i < argc; i++)
		printf("%s\n", argv[i]);

	return (0);
}
