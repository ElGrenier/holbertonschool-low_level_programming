#include <stdio.h>
#include <stdlib.h>
#include "hash_tables.h"


/**
 * key_index - create a hash table
 * @key: the key to get the index of
 * @size: the size of the array of the hash table
 *
 * Return: the index of the key
 */
unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
	unsigned long int hash_value;

	if (key == NULL || size == 0)
		return (0);

	hash_value = hash_djb2(key);
	return (hash_value % size);
}
