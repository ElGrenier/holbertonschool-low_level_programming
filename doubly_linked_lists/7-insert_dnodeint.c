#include <stdlib.h>
#include "lists.h"

/**
 * insert_dnodeint_at_index - insert a new node
 * @h: pointer to the start of the nodes
 * @idx: index to insert
 * @n: number inside the node
 *
 * Return: A new dlistint_t node
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *new;
	dlistint_t *temp;
	unsigned int i;

	temp = *h;
	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);

	new->n = n;

	if (*h == NULL)
		*h = new;
	else
	{
		while (i < idx && temp->next != NULL)
		{
			/* Move the temp until the index is good (or the next is null)*/
			temp = temp->next;
		}
		if (temp->next == NULL)
		{
			free(new);
			return (NULL);
		}

		/* temp is the node before the one to be implented*/
		new->prev = temp;
		new->next = temp->next;
		temp->next = new;
	}

	return (new);
}
