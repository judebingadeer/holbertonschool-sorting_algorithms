#include "sort.h"

/**
 * partition - Partitions an array using the Lomuto scheme
 * @array: Array of integers
 * @low: First index
 * @high: Last index
 * @size: Full array size
 *
 * Return: Pivot index
 */
static long partition(int *array, long low, long high, size_t size)
{
	long i, j;
	int pivot, temp;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			if (i != j)
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
				print_array(array, size);
			}
			i++;
		}
	}

	if (i != high)
	{
		if (array[i] != array[high])
		{
			temp = array[i];
			array[i] = array[high];
			array[high] = temp;
			print_array(array, size);
		}
	}

	return (i);
}

/**
 * quick_recursive - Sorts an array partition recursively
 * @array: Array of integers
 * @low: First index
 * @high: Last index
 * @size: Full array size
 *
 * Return: Nothing
 */
static void quick_recursive(int *array, long low,
			    long high, size_t size)
{
	long pivot;

	if (low >= high)
		return;

	pivot = partition(array, low, high, size);
	quick_recursive(array, low, pivot - 1, size);
	quick_recursive(array, pivot + 1, high, size);
}

/**
 * quick_sort - Sorts an array using Lomuto quick sort
 * @array: Array of integers
 * @size: Number of elements
 *
 * Return: Nothing
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_recursive(array, 0, (long)size - 1, size);
}
