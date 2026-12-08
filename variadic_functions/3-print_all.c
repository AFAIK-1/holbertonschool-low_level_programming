#include "variadic_functions.h"

void print_char(va_list args)
{
	int c;

	c = va_arg(args, int);
	printf("%c", c);
}

void print_integer(va_list args)
{
	int i;

	i = va_arg(args, int);
	printf("%i", i);
}

void print_float(va_list args)
{
	double f;

	f = va_arg(args, double);
	printf("%f", f);
}

void print_string(va_list args)
{
	char *str;

	str = va_arg(args, char *);
	if (str == NULL)
		printf("(nil)");
	else
		printf("%s", str);
}


/** print_all - prints anything
 * @char: char to print
 * @format: format of output
 *
 * Return: nothing
 */
void print_all(const char * const format, ...)
{
	va_list args;
	unsigned int i, j;

	print_t types[] = {
		{"c", print_char},
		{"i", print_integer},
		{"f", print_float},
		{"s", print_string},
		{NULL, NULL}
	};
	
	if (format == NULL)
		return;

	va_start(args, format);

	i = 0;
	while (format[i] != '\0')
	{
		j = 0;
		while (types[j].type != NULL)
		{
			if (format[i] == types[j].type[0])
			{
				types[j].f(args);
				if(format[i + 1] != '\0')
					printf(", ");

				break;
			}
			j++;
		}

		i++;
	}
	printf("\n");
	va_end(args);
}

