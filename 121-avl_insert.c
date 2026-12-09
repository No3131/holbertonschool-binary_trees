#include "binary_trees.h"

/**
 * insert - Inserts a value in an AVL tree and rebalances it
 * @root: Double pointer to the root node of the subtree
 * @parent: Pointer to the parent node
 * @value: Value to insert
 * @created: Pointer to store the created node
 *
 * Return: Pointer to the new root node of the subtree
 */
static avl_t *insert(avl_t **root, avl_t *parent, int value, avl_t **created)
{
	int balance;

	if (*root == NULL)
	{
		*root = binary_tree_node(parent, value);
		*created = *root;
		return (*root);
	}

	if (value < (*root)->n)
		(*root)->left = insert(&(*root)->left, *root, value, created);
	else if (value > (*root)->n)
		(*root)->right = insert(&(*root)->right, *root, value, created);
	else
		return (*root);

	balance = binary_tree_balance(*root);
	if (balance > 1 && value < (*root)->left->n)
		return (binary_tree_rotate_right(*root));
	if (balance < -1 && value > (*root)->right->n)
		return (binary_tree_rotate_left(*root));
	if (balance > 1)
	{
		(*root)->left = binary_tree_rotate_left((*root)->left);
		return (binary_tree_rotate_right(*root));
	}
	if (balance < -1)
	{
		(*root)->right = binary_tree_rotate_right((*root)->right);
		return (binary_tree_rotate_left(*root));
	}

	return (*root);
}

/**
 * avl_insert - Inserts a value in an AVL Tree
 * @tree: Double pointer to the root node of the AVL tree
 * @value: Value to store in the new node
 *
 * Return: Pointer to the created node, or NULL on failure
 */
avl_t *avl_insert(avl_t **tree, int value)
{
	avl_t *created = NULL;

	if (tree == NULL)
		return (NULL);

	*tree = insert(tree, NULL, value, &created);

	return (created);
}
