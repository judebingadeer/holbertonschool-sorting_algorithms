#include "sort.h"

/**
 * swap_nodes - Swaps two adjacent nodes
 * @list: Pointer to list head
 * @left: Left node
 * @right: Right node
 *
 * Return: Nothing
 */
static void swap_nodes(listint_t **list, listint_t *left,
		       listint_t *right)
{
	left->next = right->next;

	if (right->next != NULL)
		right->next->prev = left;

	right->prev = left->prev;
	right->next = left;

	if (left->prev != NULL)
		left->prev->next = right;
	else
		*list = right;

	left->prev = right;
}

/**
 * insertion_sort_list - Sorts a doubly linked list
 * @list: Pointer to list head
 *
 * Return: Nothing
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next;

	if (list == NULL || *list == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		next = current->next;

		while (current->prev != NULL &&
		       current->prev->n > current->n)
		{
			swap_nodes(list, current->prev, current);
			print_list(*list);
		}

		current = next;
	}
}
