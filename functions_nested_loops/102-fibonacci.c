#include <stdio.h>

/**
 * main - Prints the first 50 Fibonacci numbers
 *
 * Return: Always 0
 */
int main(void)
{
	unsigned long a = 1, b = 2, next;
	int i;

	for (i = 0; i < 50; i++)
	{
		printf("%lu", a);

		if (i < 49)
			printf(", ");

		next = a + b;
		a = b;
		b = next;
	}
	printf("\n");

	return (0);
}
