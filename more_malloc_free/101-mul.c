#include <stddef.h>
#include <stdlib.h>
#include <unistd.h>

static int valid_number(char *number);
static void print_error(void);

/**
 * valid_number - Checks whether a string contains only digits
 * @number: String to check
 *
 * Return: 1 if valid, otherwise 0
 */
static int valid_number(char *number)
{
	unsigned int i;

	if (number[0] == '\0')
		return (0);

	for (i = 0; number[i] != '\0'; i++)
	{
		if (number[i] < '0' || number[i] > '9')
			return (0);
	}

	return (1);
}

/**
 * print_error - Prints Error and exits with status 98
 *
 * Return: Nothing
 */
static void print_error(void)
{
	write(1, "Error\n", 6);
	exit(98);
}

/**
 * main - Multiplies two positive integer strings
 * @argc: Number of command-line arguments
 * @argv: Array of command-line argument strings
 *
 * Return: 0 on success
 */
int main(int argc, char **argv)
{
	char *digits;
	char output;
	size_t len1;
	size_t len2;
	size_t total;
	size_t i;
	size_t j;
	int carry;
	int value;

	if (argc != 3)
		print_error();

	if (!valid_number(argv[1]) || !valid_number(argv[2]))
		print_error();

	len1 = 0;
	while (argv[1][len1] != '\0')
		len1++;

	len2 = 0;
	while (argv[2][len2] != '\0')
		len2++;

	if (len1 > (size_t)-1 - len2)
		print_error();

	total = len1 + len2;
	digits = malloc(total * sizeof(*digits));
	if (digits == NULL)
		print_error();

	for (i = 0; i < total; i++)
		digits[i] = 0;

	for (i = len1; i > 0; i--)
	{
		carry = 0;
		for (j = len2; j > 0; j--)
		{
			value = (argv[1][i - 1] - '0') *
				(argv[2][j - 1] - '0');
			value += digits[i + j - 1] + carry;
			digits[i + j - 1] = value % 10;
			carry = value / 10;
		}
		digits[i - 1] += carry;
	}

	i = 0;
	while (i < total - 1 && digits[i] == 0)
		i++;

	for (; i < total; i++)
	{
		output = digits[i] + '0';
		write(1, &output, 1);
	}

	write(1, "\n", 1);
	free(digits);
	return (0);
}
