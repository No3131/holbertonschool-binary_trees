#include "binary_trees.h"

/**
 * build_avl - Builds an AVL tree from a sorted array
 * @array: Pointer to the first element of the array
 * @start: Index of the first element
 * @end: Index of the last element
 * @parent: Pointer to the parent node
 *
 * Return: Pointer to the root node of the created subtree, or NULL
 */
static avl_t *build_avl(int *array, int start, int end, avl_t *parent)
{
	avl_t *node;
	int middle;

	if (start > end)
		return (NULL);

	middle = (start + end) / 2;
	node = binary_tree_node(parent, array[middle]);
	if (node == NULL)
		return (NULL);

	node->left = build_avl(array, start, middle - 1, node);
	node->right = build_avl(array, middle + 1, end, node);

	return (node);
}

/**
 * sorted_array_to_avl - Builds an AVL tree from a sorted array
 * @array: Pointer to the first element of the array
 * @size: Number of elements in the array
 *
 * Return: Pointer to the root node of the created AVL tree, or NULL
 */
avl_t *sorted_array_to_avl(int *array, size_t size)
{
	if (array == NULL || size == 0)
		return (NULL);

	return (build_avl(array, 0, (int)size - 1, NULL));
}
