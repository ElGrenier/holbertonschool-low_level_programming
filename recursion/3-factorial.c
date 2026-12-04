#include "main.h"

/**
 * _strlen_recursion - returns the length of a string.
 * @s: string to be measured
 *
 * Return: int
 */
int factorial(int n)
{
	if (n < 0)
		return (-1);
	if (n == 0)
		return (1);
	return (n * factorial(n - 1));
}
