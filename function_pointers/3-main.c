#include "3-calc.h"

/**
 * main - calls functions thru get_op_func to perform arithmetic operations
 * @argc: argument count
 * @argv: argument vactor
 *
 * Return: 0 if success
 */
int main(int argc, char *argv[])
{
	int a, b, result;
	int (*op)(int, int);

	a = 0;
	b = 0;
	result = 0;

	if (argc != 4)
		return (-1);

	a = atoi(argv[1]);
	b = atoi(argv[3]);

	op = get_op_func(argv[2]);

	if (op == NULL)
		return (-1);

	if ((strcmp(argv[2], "/") == 0 || strcmp(argv[2], "%") == 0) && b == 0)
		result = 0;
	else
		result = op(a, b);

	printf("%i\n", result);
	return (0);
}
