#include "main.h"
#include <stdio.h>
#include <stdlib.h>

/**
 * free_grid - mallocs a grid by width and height
 * @grid: source 2d array
 * @height: number of rows in grid
 *
 * Return: nothing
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
