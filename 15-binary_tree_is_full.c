#include "binary_trees.h"

/**
 * binary_tree_is_full - Checks if a binary tree is full
 * @tree: Pointer to the root node
 * Return: 1 if full, otherwise 0
 */

int binary_tree_is_full(const binary_tree_t *tree)
{
	int left_size;
	int right_size;
	int total_size;

	if (!tree)
		return (0);

	if (!tree->left && !tree->right)
		return (1);

	if (!tree->left || !tree->right)
		return (0);

	left_size = binary_tree_is_full(tree->left);
	right_size = binary_tree_is_full(tree->right);

	total_size = right_size && left_size;

	return (total_size);

}
