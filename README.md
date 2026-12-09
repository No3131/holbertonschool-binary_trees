# Binary trees

Project about binary trees in C, done during the Holberton School / ALX
low-level programming curriculum.

## Description

The repository contains functions to create and manipulate different kinds
of trees:

- binary trees
- binary search trees (BST)
- AVL trees
- max binary heaps

## Requirements

- Ubuntu 20.04 LTS
- gcc with the flags `-Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty code style

## Compilation

All the prototypes are in `binary_trees.h`. A file can be compiled like this:

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 main.c 0-binary_tree_node.c -o test
```

## Files

| File | Description |
| --- | --- |
| `0-binary_tree_node.c` | Creates a binary tree node |
| `1-binary_tree_insert_left.c` | Inserts a node as the left-child |
| `2-binary_tree_insert_right.c` | Inserts a node as the right-child |
| `3-binary_tree_delete.c` | Deletes an entire binary tree |
| `4-binary_tree_is_leaf.c` | Checks if a node is a leaf |
| `5-binary_tree_is_root.c` | Checks if a node is a root |
| `6-binary_tree_preorder.c` | Pre-order traversal |
| `7-binary_tree_inorder.c` | In-order traversal |
| `8-binary_tree_postorder.c` | Post-order traversal |
| `9-binary_tree_height.c` | Measures the height of a tree |
| `10-binary_tree_depth.c` | Measures the depth of a node |
| `11-binary_tree_size.c` | Measures the size of a tree |
| `12-binary_tree_leaves.c` | Counts the leaves of a tree |
| `13-binary_tree_nodes.c` | Counts the nodes with at least one child |
| `14-binary_tree_balance.c` | Measures the balance factor |
| `15-binary_tree_is_full.c` | Checks if a tree is full |
| `16-binary_tree_is_perfect.c` | Checks if a tree is perfect |
| `17-binary_tree_sibling.c` | Finds the sibling of a node |
| `18-binary_tree_uncle.c` | Finds the uncle of a node |
| `100-binary_trees_ancestor.c` | Finds the lowest common ancestor |
| `101-binary_tree_levelorder.c` | Level-order traversal |
| `102-binary_tree_is_complete.c` | Checks if a tree is complete |
| `103-binary_tree_rotate_left.c` | Left rotation |
| `104-binary_tree_rotate_right.c` | Right rotation |
| `110-binary_tree_is_bst.c` | Checks if a tree is a valid BST |
| `111-bst_insert.c` | Inserts a value in a BST |
| `112-array_to_bst.c` | Builds a BST from an array |
| `113-bst_search.c` | Searches a value in a BST |
| `114-bst_remove.c` | Removes a node from a BST |
| `115-O` | Big O of BST operations |
| `120-binary_tree_is_avl.c` | Checks if a tree is a valid AVL tree |
| `121-avl_insert.c` | Inserts a value in an AVL tree |
| `122-array_to_avl.c` | Builds an AVL tree from an array |
| `123-avl_remove.c` | Removes a node from an AVL tree |
| `124-sorted_array_to_avl.c` | Builds an AVL tree from a sorted array |
| `125-O` | Big O of AVL tree operations |
| `130-binary_tree_is_heap.c` | Checks if a tree is a valid max heap |
| `131-heap_insert.c` | Inserts a value in a max heap |
| `132-array_to_heap.c` | Builds a max heap from an array |
| `133-heap_extract.c` | Extracts the root of a max heap |
| `134-heap_to_sorted_array.c` | Converts a max heap to a sorted array |
| `135-O` | Big O of binary heap operations |
