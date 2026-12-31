#include <stdio.h>

/**
 * main - Finds the largest prime factor
 *
 * Return: Always 0
 */
int main(void)
{
	unsigned long n = 612852475143UL;
	unsigned long factor = 2;
	unsigned long largest = 1;

	while (factor <= n / factor)
	{
		if (n % factor == 0)
		{
			largest = factor;
			n /= factor;
		}
		else
			factor++;
	}

	if (n > 1)
		largest = n;

	printf("%lu\n", largest);

	return (0);
}
