#include <stdio.h>
#include <stdlib.h>

/**
 * main - Adds positive command-line numbers
 * @argc: Number of command-line entries, including the program name
 * @argv: Array of command-line entries
 *
 * Return: 0 on success, 1 if an argument contains a non-digit
 */
int main(int argc, char *argv[])
{
	int i;
	int j;
	int sum;

	sum = 0;
	for (i = 1; i < argc; i++)
	{
		j = 0;
		if (argv[i][j] == '\0')
		{
			printf("Error\n");
			return (1);
		}

		while (argv[i][j] != '\0')
		{
			if (argv[i][j] < '0' || argv[i][j] > '9')
			{
				printf("Error\n");
				return (1);
			}
			j++;
		}

		sum += atoi(argv[i]);
	}

	printf("%d\n", sum);
	return (0);
}
