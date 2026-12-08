#include "variadic_functions.h"

/**
 * print_char - prints a char
 * @args: arg of char
 *
 * Return: nothing
 */
void print_char(va_list args)
{
	printf("%c", va_arg(args, int));
}

/**
 * print_integer - prints an int
 * @args: arg of int
 *
 * Return: nothing
 */
void print_integer(va_list args)
{
	printf("%d", va_arg(args, int));
}

/**
 * print_float - prints a float
 * @args: arg of float
 *
 * Return: nothing
 */
void print_float(va_list args)
{
	printf("%f", va_arg(args, double));
}


/**
 * print_string - prints a str
 * @args: arg of str
 *
 * Return: nothing
 */
void print_string(va_list args)
{
	char *str;

	str = va_arg(args, char *);
	if (str == NULL)
	{
		printf("(nil)");
		return;
	}

	printf("%s", str);
}


/**
 * print_all - prints anything
 * @format: format of output
 *
 * Return: nothing
 */
void print_all(const char * const format, ...)
{
	va_list args;
	unsigned int i, j;
	char *separator = "";

	print_t types[] = {
		{"c", print_char},
		{"i", print_integer},
		{"f", print_float},
		{"s", print_string},
		{NULL, NULL}
	};

	va_start(args, format);

	i = 0;
	while (format != NULL && format[i] != '\0')
	{
		j = 0;
		while (types[j].type != NULL)
		{
			if (format[i] == types[j].type[0])
			{
				printf("%s", separator);
				types[j].f(args);
				separator = ", ";
				break;
			}
			j++;
		}

		i++;
	}
	printf("\n");
	va_end(args);
}

