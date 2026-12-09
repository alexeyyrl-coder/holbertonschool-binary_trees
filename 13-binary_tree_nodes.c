#include "binary_trees.h"

/**
 * binary_tree_nodes - Creates a binary tree node
 * @tree: Value to store in the new node
 * Return: Pointer to the new node or NULL on failure
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	size_t left_size;
	size_t right_size;
	size_t total_size;

	if (!tree)
		return (0);

	if (!tree->left && !tree->right)
		return (0);

	left_size = binary_tree_nodes(tree->left);
	right_size = binary_tree_nodes(tree->right);

	total_size = right_size + left_size + 1;

	return (total_size);

}
