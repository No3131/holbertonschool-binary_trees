#include <limits.h>
#include "binary_trees.h"

/**
 * tree_height - Measures the height of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Height of the tree
 */
static size_t tree_height(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);

	left = tree_height(tree->left);
	right = tree_height(tree->right);

	return (1 + (left > right ? left : right));
}

/**
 * check_bst - Checks the BST property of a subtree
 * @tree: Pointer to the root node of the subtree
 * @min: Smallest allowed value
 * @max: Biggest allowed value
 *
 * Return: 1 if the subtree is a valid BST, otherwise 0
 */
static int check_bst(const binary_tree_t *tree, long min, long max)
{
	if (tree == NULL)
		return (1);

	if (tree->n <= min || tree->n >= max)
		return (0);

	return (check_bst(tree->left, min, tree->n) &&
		check_bst(tree->right, tree->n, max));
}

/**
 * check_avl - Checks if a tree is a valid AVL tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: 1 if the tree is a valid AVL tree, otherwise 0
 */
static int check_avl(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (1);

	if (!check_bst(tree, LONG_MIN, LONG_MAX))
		return (0);

	left = tree_height(tree->left);
	right = tree_height(tree->right);
	if (left > right ? left - right > 1 : right - left > 1)
		return (0);

	return (check_avl(tree->left) && check_avl(tree->right));
}

/**
 * binary_tree_is_avl - Checks if a binary tree is a valid AVL Tree
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is a valid AVL Tree, otherwise 0
 */
int binary_tree_is_avl(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (check_avl(tree));
}
