#include "variadic_functions.h"

/**
 * print_numbers - prints numbers followed by a newline
 * @separator: string to print between numbers
 * @n: number of integers passed to the function
 *
 * Return: nothing
 */
void print_numbers(const char *separator, const unsigned int n, ...)
{
	unsigned int i;
	va_list args;

	if (separator == NULL)
		separator = "";

	if (n == 0)
		printf("\n");

	va_start(args, n);

	for (i = 0; i < n; i++)
	{
		if (i == (n - 1))
			printf("%d\n", va_arg(args, int));
		else
			printf("%d%s", va_arg(args, int), separator);
	}
}
