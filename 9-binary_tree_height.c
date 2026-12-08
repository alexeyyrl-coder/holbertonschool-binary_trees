#include "binary_trees.h"

/**
 * binary_tree_height - Creates a binary tree node
 * @tree: Value to store in the new node
 * Return: Pointer to the new node or NULL on failure
 */

size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t left_height;
	size_t right_height;

	if (!tree || (!tree->left && !tree->right))
	{
		return (0);
	}

	left_height = binary_tree_height(tree->left) + 1;
	right_height = binary_tree_height(tree->right) + 1;

	if (left_height > right_height)
		return (left_height);
	else
		return (right_height);
}
