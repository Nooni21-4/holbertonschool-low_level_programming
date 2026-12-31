#include "main.h"

/**
 * print_number - Prints an integer
 * @n: Number to print
 */
void print_number(int n)
{
	unsigned int num = n;
	unsigned int divisor = 1;

	if (n < 0)
	{
		_putchar('-');
		num = 0U - num;
	}

	while (num / divisor >= 10)
		divisor *= 10;

	while (divisor > 0)
	{
		_putchar((num / divisor) % 10 + '0');
		divisor /= 10;
	}
}
