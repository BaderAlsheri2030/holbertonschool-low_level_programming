#include "main.h"
#include <stdlib.h>

/**
 * free_grid - Frees a two-dimensional grid
 * @grid: The grid to free
 * @height: Number of rows in the grid
 *
 * Return: Nothing
 */
void free_grid(int **grid, int height)
{
	int h;

	if (grid == NULL)
		return;

	for (h = 0; h < height; h++)
		free(grid[h]);

	free(grid);
}
