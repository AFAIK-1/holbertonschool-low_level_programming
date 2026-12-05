#include "3-calc.h"

/**
 * op_add - returns the sum of a & b
 * @a: augend
 * @b: addend
 *
 * Return: int sum
 */
int op_add(int a, int b)
{
	int sum;

	sum = 0;
	sum = a + b;
	return (sum);
}

/**
 * op_sub - returns the difference of a & b
 * @a: minuend
 * @b: subtrahend
 *
 * Return: int difference
 */
int op_sub(int a, int b)
{
	int diff;

	diff = 0;
	diff = a - b;
	return (diff);
}

/**
 * op_mul - returns the product of a & b
 * @a: multiplier
 * @b: multiplicand
 *
 * Return: int product
 */
int op_mul(int a, int b)
{
	int prod;

	prod = 0;
	prod = a * b;
	return (prod);
}

/**
 * op_div - returns the quotient of a & b
 * @a: dividend
 * @b: divisor
 *
 * Return: int quotiend
 */
int op_div(int a, int b)
{
	int quo;

	quo = 0;
	quo = a / b;
	return (quo);
}

/**
 * op_mod - returns the remainder of the division of a & b
 * @a: dividend
 * @b: modulus
 *
 * Return: int remainder
 */
int op_mod(int a, int b)
{
	int rem;

	rem = 0;
	rem = a % b;
	return (rem);
}
