#include <stdio.h>
#include <stdlib.h>
#include "hash_tables.h"


/**
 * hash_table_create - create a hash table
 * @size: the size of the hash table
 *
 * Return: a pointer to the created hash table, or NULL if it fails
 */
hash_table_t *hash_table_create(unsigned long int size)
{
	hash_table_t *table = malloc(sizeof(hash_table_t));
	
	if (table == NULL)
		return (NULL);

	table->size = size;
	table->array = calloc(size, sizeof(hash_node_t *));
	if (!table->array)
	{
		free(table);
		return (NULL);
	}

	return (table);
}
