#include "binary_trees.h"

/**
 * min_node - Finds the node with the smallest value in a subtree
 * @root: Pointer to the root node of the subtree
 *
 * Return: Pointer to the node with the smallest value
 */
static avl_t *min_node(avl_t *root)
{
	while (root->left != NULL)
		root = root->left;

	return (root);
}

/**
 * rebalance - Rebalances an AVL subtree
 * @root: Pointer to the root node of the subtree
 *
 * Return: Pointer to the new root node of the subtree
 */
static avl_t *rebalance(avl_t *root)
{
	int balance, child_balance;

	balance = binary_tree_balance(root);
	if (balance > 1)
	{
		child_balance = binary_tree_balance(root->left);
		if (child_balance < 0)
			root->left = binary_tree_rotate_left(root->left);
		return (binary_tree_rotate_right(root));
	}
	if (balance < -1)
	{
		child_balance = binary_tree_balance(root->right);
		if (child_balance > 0)
			root->right = binary_tree_rotate_right(root->right);
		return (binary_tree_rotate_left(root));
	}

	return (root);
}

/**
 * avl_remove - Removes a node from an AVL tree
 * @root: Pointer to the root node of the tree
 * @value: Value to remove in the tree
 *
 * Return: Pointer to the new root node of the tree
 */
avl_t *avl_remove(avl_t *root, int value)
{
	avl_t *tmp;

	if (root == NULL)
		return (NULL);

	if (value < root->n)
		root->left = avl_remove(root->left, value);
	else if (value > root->n)
		root->right = avl_remove(root->right, value);
	else
	{
		if (root->left == NULL || root->right == NULL)
		{
			tmp = root->left != NULL ? root->left : root->right;
			if (tmp != NULL)
				tmp->parent = root->parent;
			free(root);
			return (tmp != NULL ? rebalance(tmp) : NULL);
		}
		tmp = min_node(root->right);
		root->n = tmp->n;
		root->right = avl_remove(root->right, tmp->n);
	}

	return (rebalance(root));
}
