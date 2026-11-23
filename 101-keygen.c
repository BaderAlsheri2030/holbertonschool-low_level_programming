#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/**
 * main - generates a random valid password for 101-crackme
 *
 * Return: 0 on success
 */
int main(void)
{
	int remaining;
	int max_value;
	int password_char;

	srand(time(NULL));
	remaining = 2772;

	while (remaining > 126)
	{
		max_value = remaining - 32;
		if (max_value > 126)
			max_value = 126;

		password_char = rand() % (max_value - 32 + 1) + 32;
		putchar(password_char);
		remaining -= password_char;
	}

	putchar(remaining);
	putchar('\n');

	return (0);
}
