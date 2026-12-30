#include "main.h"

/**
 * _isalpha - Checks for alphabetic characters
 * @c: Character to check
 *
 * Return: 1 if a letter, otherwise 0
 */
int _isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}
