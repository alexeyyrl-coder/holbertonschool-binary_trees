#include "binary_trees.h"

/**
 * binary_tree_size - Creates a binary tree node
 * @tree: Pointer to the parent node
 * Return: Pointer to the new node or NULL on failure
 */

size_t binary_tree_size(const binary_tree_t *tree)
{
	size_t left_size;
	size_t right_size;
	size_t total_size;

	if (!tree)
	{
		return (0);
	}

	left_size = binary_tree_size(tree->left);
	right_size = binary_tree_size(tree->right);

	total_size = left_size + right_size + 1;

	return (total_size);

}
