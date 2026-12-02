#include "main.h"
#include <stdio.h>
#include <stdlib.h>

/**
 * **alloc_grid - mallocs a grid by width and height
 * @width: int 1
 * @height: int 2
 *
 * Return: grid, NULL if malloc() fails
 */
int **alloc_grid(int width, int height)
{
	int **grid;
	int h, w;

	if (width <= 0 || height <= 0)
		return (NULL);

	grid = malloc((height) * sizeof(int *));

	if (grid == NULL)
		return (NULL);

	for (h = 0; h < height; h++)
	{
		grid[h] = malloc(width * sizeof(int));

		if (grid[h] == NULL)
		{
			while (h > 0)
			{
				h--;
				free(grid[h]);
			}
			free(grid);
			return (NULL);
		}

		for (w = 0; w < width; w++)
			grid[h][w] = 0;
	}
	return (grid);
}
