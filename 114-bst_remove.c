#include "binary_trees.h"

/**
 * min_node - Finds the node with the smallest value in a subtree
 * @root: Pointer to the root node of the subtree
 *
 * Return: Pointer to the node with the smallest value
 */
static bst_t *min_node(bst_t *root)
{
	while (root->left != NULL)
		root = root->left;

	return (root);
}

/**
 * bst_remove - Removes a node from a Binary Search Tree
 * @root: Pointer to the root node of the tree
 * @value: Value to remove in the tree
 *
 * Return: Pointer to the new root node of the tree
 */
bst_t *bst_remove(bst_t *root, int value)
{
	bst_t *tmp;

	if (root == NULL)
		return (NULL);

	if (value < root->n)
		root->left = bst_remove(root->left, value);
	else if (value > root->n)
		root->right = bst_remove(root->right, value);
	else
	{
		if (root->left == NULL || root->right == NULL)
		{
			tmp = root->left != NULL ? root->left : root->right;
			if (tmp != NULL)
				tmp->parent = root->parent;
			free(root);
			return (tmp);
		}
		tmp = min_node(root->right);
		root->n = tmp->n;
		root->right = bst_remove(root->right, tmp->n);
	}

	return (root);
}
