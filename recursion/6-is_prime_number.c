#include "main.h"


/**
 * check - vérifie si un nombre est premier
 * @n: le nombre
 * @i: le candidat testé à cet appel
 *
 * Return: 1 si le nombre est premier, 0 sinon
 */
static int check(int n, int i)
{
	if (i * i > n)
		return (1);
	if (n % i == 0)
		return (0);
	return (check(n, i + 1));
}

/**
 * is_prime_number - vérifie si un nombre est premier
 * @n: le nombre
 *
 * Return: 1 si le nombre est premier, 0 sinon
 */
int is_prime_number(int n)
{
	if (n < 2)
		return (0);
	return (check(n, 2));
}