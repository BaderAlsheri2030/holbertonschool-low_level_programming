#include "main.h"

/**
 * print_chessboard - prints an 8 by 8 chessboard
 * @a: chessboard to print
 */
void print_chessboard(char (*a)[8])
{
	int row;
	int col;

	for (row = 0; row < 8; row++)
	{
		for (col = 0; col < 8; col++)
			_putchar(a[row][col]);
		_putchar('\n');
	}
}
