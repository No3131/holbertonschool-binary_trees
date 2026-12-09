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
 * last_node - Finds the last level-order node of a heap
 * @root: Pointer to the root node of the heap
 *
 * Return: Pointer to the last node, or NULL on failure
 */
static heap_t *last_node(heap_t *root)
{
	heap_t **queue, *current = NULL;
	size_t head = 0, tail = 0, size;

	size = tree_size(root);
	queue = malloc(sizeof(*queue) * size);
	if (queue == NULL)
		return (NULL);

	queue[tail++] = root;
	while (head < tail)
	{
		current = queue[head++];
		if (current->left != NULL)
			queue[tail++] = current->left;
		if (current->right != NULL)
			queue[tail++] = current->right;
	}

	free(queue);
	return (current);
}

/**
 * sift_down - Restores the max heap ordering from a node
 * @root: Pointer to the node to start from
 */
static void sift_down(heap_t *root)
{
	heap_t *biggest;
	int tmp;

	while (root != NULL)
	{
		biggest = root;
		if (root->left != NULL && root->left->n > biggest->n)
			biggest = root->left;
		if (root->right != NULL && root->right->n > biggest->n)
			biggest = root->right;
		if (biggest == root)
			break;
		tmp = root->n;
		root->n = biggest->n;
		biggest->n = tmp;
		root = biggest;
	}
}

/**
 * heap_extract - Extracts the root node of a Max Binary Heap
 * @root: Double pointer to the root node of the heap
 *
 * Return: Value stored in the root node, or 0 on failure
 */
int heap_extract(heap_t **root)
{
	heap_t *last;
	int value;

	if (root == NULL || *root == NULL)
		return (0);

	value = (*root)->n;
	last = last_node(*root);
	if (last == NULL)
		return (0);

	if (last == *root)
	{
		free(*root);
		*root = NULL;
		return (value);
	}

	(*root)->n = last->n;
	if (last->parent->left == last)
		last->parent->left = NULL;
	else
		last->parent->right = NULL;
	free(last);

	sift_down(*root);

	return (value);
}
