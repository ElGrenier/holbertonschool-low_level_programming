#include <stdlib.h>
#include "lists.h"

/**
 * free_dlistint - free a double linked list
 * @head: pointer to the start of the nodes
 * @n: an int inside the new node
 *
 * Return: A new dlistint_t node
 */
void free_dlistint(dlistint_t *head)
{
	dlistint_t *temp;

	while (head != NULL)
	{
		temp = head->next;
		free(head);
		head = temp;
	}
}
