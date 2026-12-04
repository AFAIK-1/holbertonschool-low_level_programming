#include "function_pointers.h"

/**
 * int_index - searches for an integer
 * @array: array holding integers
 * @size: size of array
 * @cmp: function comparing array elements and integer
 *
 * Return: i if cmp success, -1 if array is null or check fails
 */
int int_index(int *array, int size, int (*cmp)(int))
{
	unsigned int i;

	if (size <= 0)
		return (-1);

	for (i = 0; i < size; i++)
		if (cmp(array[i]) != 0)
			return (i);

	return (-1);
}

