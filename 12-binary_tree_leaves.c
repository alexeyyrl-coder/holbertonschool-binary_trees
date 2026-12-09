#include "binary_trees.h"

/**
 * binary_tree_leaves - Creates a binary tree node
 * @tree: Pointer to the parent node
 * Return: Pointer to the new node or NULL on failure
 */
size_t binary_tree_leaves(const binary_tree_t *tree)
{
	size_t left_size;
	size_t right_size;
	size_t total_size;

	if (!tree)
		return (0);

	if (!tree->left && !tree->right)
		return (1);

	left_size = binary_tree_leaves(tree->left);
	right_size = binary_tree_leaves(tree->right);

	total_size = right_size + left_size;

	return (total_size);

}
