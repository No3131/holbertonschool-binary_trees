#include "binary_trees.h"

/**
 * tree_size - Counts the nodes of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Number of nodes in the tree
 */
static size_t tree_size(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (1 + tree_size(tree->left) + tree_size(tree->right));
}

/**
 * binary_tree_levelorder - Goes through a binary tree using level-order
 * @tree: Pointer to the root node of the tree to traverse
 * @func: Pointer to a function to call for each node
 */
void binary_tree_levelorder(const binary_tree_t *tree, void (*func)(int))
{
	binary_tree_t **queue;
	size_t head = 0, tail = 0, size;

	if (tree == NULL || func == NULL)
		return;

	size = tree_size(tree);
	queue = malloc(sizeof(*queue) * size);
	if (queue == NULL)
		return;

	queue[tail++] = (binary_tree_t *)tree;
	while (head < tail)
	{
		func(queue[head]->n);
		if (queue[head]->left != NULL)
			queue[tail++] = queue[head]->left;
		if (queue[head]->right != NULL)
			queue[tail++] = queue[head]->right;
		head++;
	}

	free(queue);
}
