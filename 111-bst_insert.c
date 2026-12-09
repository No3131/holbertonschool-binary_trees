#include "binary_trees.h"

/**
 * bst_insert - Inserts a value in a Binary Search Tree
 * @tree: Double pointer to the root node of the BST
 * @value: Value to store in the new node
 *
 * Return: Pointer to the created node, or NULL on failure
 */
bst_t *bst_insert(bst_t **tree, int value)
{
	bst_t *node, *new_node;

	if (tree == NULL)
		return (NULL);

	node = *tree;
	if (node == NULL)
	{
		*tree = binary_tree_node(NULL, value);
		return (*tree);
	}

	while (node != NULL)
	{
		if (value == node->n)
			return (NULL);
		if (value < node->n && node->left == NULL)
			break;
		if (value > node->n && node->right == NULL)
			break;
		node = value < node->n ? node->left : node->right;
	}

	new_node = binary_tree_node(node, value);
	if (new_node == NULL)
		return (NULL);

	if (value < node->n)
		node->left = new_node;
	else
		node->right = new_node;

	return (new_node);
}
