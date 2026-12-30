#include <stdio.h>

/**
 * main - Prints the first 98 Fibonacci numbers
 *
 * Return: Always 0
 */
int main(void)
{
	unsigned long base = 1000000000;
	unsigned long ah = 0, am = 0, al = 1;
	unsigned long bh = 0, bm = 0, bl = 2;
	unsigned long nh, nm, nl;
	int i;

	for (i = 0; i < 98; i++)
	{
		if (i != 0)
			printf(", ");

		if (ah != 0)
			printf("%lu%09lu%09lu", ah, am, al);
		else if (am != 0)
			printf("%lu%09lu", am, al);
		else
			printf("%lu", al);

		nl = al + bl;
		nm = am + bm + nl / base;
		nh = ah + bh + nm / base;

		ah = bh;
		am = bm;
		al = bl;

		bh = nh;
		bm = nm % base;
		bl = nl % base;
	}
	printf("\n");

	return (0);
}
