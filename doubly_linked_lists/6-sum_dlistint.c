#include "lists.h"

/**
 * sum_dlistint - returns the sum of all node values
 * @head: pointer to the list head
 *
 * Return: sum of the values, or 0 if the list is empty
 */
int sum_dlistint(dlistint_t *head)
{
	int sum = 0;

	while (head != NULL)
	{
		sum += head->n;
		head = head->next;
	}

	return (sum);
}
