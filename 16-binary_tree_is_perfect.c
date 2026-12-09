#include "binary_trees.h"

/**
 * height - Measures the height in levels
 * @tree: Pointer to the root node
 * Return: Number of levels
 */
static int height(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (!tree)
	{
		return (0);
	}

	left_height = height(tree->left) + 1;
	right_height = height(tree->right) + 1;

	if (left_height > right_height)
		return (left_height);
	else
		return (right_height);
}

/**
 * binary_tree_is_perfect - Checks if a tree is perfect
 * @tree: Pointer to the root node
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (!tree || (!tree->left && tree->right)
		|| (tree->left && !tree->right))
		return (0);

	if (!tree->left && !tree->right)
		return (1);

		
	left_height = height(tree->left);
	right_height = height(tree->right);

	if (left_height != right_height)
		return (0);

	return (binary_tree_is_perfect(tree->left)
			&& binary_tree_is_perfect(tree->right));
}
