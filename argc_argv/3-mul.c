#include <stdio.h>
#include <stdlib.h>

/**
 * main - Multiplies two command-line arguments
 * @argc: Number of command-line entries, including the program name
 * @argv: Array of command-line entries
 *
 * Return: 0 on success, 1 if two numbers were not provided
 */
int main(int argc, char *argv[])
{
	if (argc != 3)
	{
		printf("Error\n");
		return (1);
	}

	printf("%d\n", atoi(argv[1]) * atoi(argv[2]));
	return (0);
}
