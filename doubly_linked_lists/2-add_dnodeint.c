#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint - add a new node at the head of the list
 * @h: pointer to the start of the nodes
 *
 * Return: size_t count of nodes
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
	dlistint_t *new;

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);
	
	
	new->n = n;

	new->next = *head;
	new->prev = NULL;
	*head = new;

	return (new);
}
