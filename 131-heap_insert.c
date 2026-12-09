#include "binary_trees.h"

/**
 * new_node - Creates a new heap node
 * @parent: Pointer to the parent node
 * @value: Value to store in the node
 *
 * Return: Pointer to the new node, or NULL on failure
 */
static heap_t *new_node(heap_t *parent, int value)
{
	heap_t *node;

	node = malloc(sizeof(heap_t));
	if (node == NULL)
		return (NULL);

	node->n = value;
	node->parent = parent;
	node->left = NULL;
	node->right = NULL;

	return (node);
}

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
 * find_parent - Finds the first node with a free child
 * @root: Pointer to the root node of the heap
 * @size: Size of the heap
 *
 * Return: Pointer to the node to insert in, or NULL on failure
 */
static heap_t *find_parent(heap_t *root, size_t size)
{
	heap_t **queue, *parent = NULL, *current;
	size_t head = 0, tail = 0;

	queue = malloc(sizeof(*queue) * (size + 1));
	if (queue == NULL)
		return (NULL);

	queue[tail++] = root;
	while (head < tail && parent == NULL)
	{
		current = queue[head++];
		if (current->left == NULL)
			parent = current;
		else
		{
			queue[tail++] = current->left;
			if (current->right == NULL)
				parent = current;
			else
				queue[tail++] = current->right;
		}
	}

	free(queue);
	return (parent);
}

/**
 * heap_insert - Inserts a value in a Max Binary Heap
 * @root: Double pointer to the root node of the heap
 * @value: Value to store in the new node
 *
 * Return: Pointer to the created node, or NULL on failure
 */
heap_t *heap_insert(heap_t **root, int value)
{
	heap_t *node, *current, *parent;
	int tmp;

	if (root == NULL)
		return (NULL);

	if (*root == NULL)
	{
		*root = new_node(NULL, value);
		return (*root);
	}

	parent = find_parent(*root, tree_size(*root));
	if (parent == NULL)
		return (NULL);

	node = new_node(parent, value);
	if (node == NULL)
		return (NULL);

	if (parent->left == NULL)
		parent->left = node;
	else
		parent->right = node;

	current = node;
	while (current->parent != NULL && current->n > current->parent->n)
	{
		tmp = current->n;
		current->n = current->parent->n;
		current->parent->n = tmp;
		current = current->parent;
	}

	return (current);
}
