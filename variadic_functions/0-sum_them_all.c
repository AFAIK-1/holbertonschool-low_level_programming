#include "variadic_functions.h"

/**
 * sum_them_all - sums up all its parameters
 * @n: int to add
 *
 * Return: int sum
 */
int sum_them_all(const unsigned int n, ...)
{
	unsigned int i, sum;
	va_list args;

	sum = 0;

	if (n == 0)
		return (0);

	va_start(args, n);

	for (i = 0; i < n; i++)
		sum += va_arg(args, int);

	va_end(args);

	return (sum);
}
