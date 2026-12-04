#include "main.h"

/**
 * helper - cherche récursivement la racine carrée naturelle de n
 * @n: le nombre dont on cherche la racine
 * @i: le candidat testé à cet appel
 *
 * Return: la racine si elle existe, sinon -1
 */
static int helper(int n, int i)
{
	if (i > n / i)          /* équivalent à i*i > n, sans risque de dépassement */
		return (-1);
	if (i * i == n)
		return (i);
	return (helper(n, i + 1));
}

/**
 * _sqrt_recursion - racine carrée naturelle de n
 * @n: le nombre
 *
 * Return: la racine, ou -1 si elle n'existe pas
 */
int _sqrt_recursion(int n)
{
	if (n < 0)
		return (-1);
	if (n == 0)
		return (0);
	return (helper(n, 1));
}