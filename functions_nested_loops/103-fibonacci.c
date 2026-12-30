#include <stdio.h>

/**
 * main - Sums even Fibonacci numbers up to 4000000
 *
 * Return: Always 0
 */
int main(void)
{
	long a = 1, b = 2, next;
	long sum = 0;

	while (a <= 4000000)
	{
		if (a % 2 == 0)
			sum += a;

		next = a + b;
		a = b;
		b = next;
	}
	printf("%ld\n", sum);

	return (0);
}
