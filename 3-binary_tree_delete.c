#include "binary_trees.h"

/**
 * binary_tree_insert_left - Creates a binary tree node
 * @tree: Value to store in the new node
 * Return: Pointer to the new node or NULL on failure
 */

 void binary_tree_delete(binary_tree_t *tree)
 {
	if (!tree)
		return;

	if (tree->left)
		binary_tree_delete(tree->left);

	if (tree->right)
		binary_tree_delete(tree->right);

	free(tree);
 }
