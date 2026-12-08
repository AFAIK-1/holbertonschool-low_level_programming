#include "main.h"

/**
 * *array_range - creates an array of integers from min to max
 * @min: minimum number
 * @max: maximum number
 *
 * Return: return NULL if malloc fails or if min is greater than max.
 * 0 if success
 */
int *array_range(int min, int max)
{
	int i;
	int *range;

	if (min > max)
		return (NULL);

	range = malloc((max - min + 1) * sizeof(int));

	if (range == NULL)
		return (NULL);

	for (i = 0; min <= max; i++)
	{
		range[i] = min;
		min++;
	}

	return (range);
}
