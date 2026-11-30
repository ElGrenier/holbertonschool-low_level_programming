#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint - add a new node at the head of the list
 * @head: pointer to the start of the nodes
 * @n: an int inside the new node
 *
 * Return: A new dlistint_t node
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

	if (*head != NULL)
        (*head)->prev = new;


	*head = new;

	return (new);
}
