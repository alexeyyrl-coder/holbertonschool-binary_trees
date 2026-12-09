#include "binary_trees.h"

/**
 * height - Creates a binary tree node
 * @tree: Value to store in the new node
 * Return: Pointer to the new node or NULL on failure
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
 * binary_tree_balance - Creates a binary tree node
 * @tree: Value to store in the new node
 * Return: Pointer to the new node or NULL on failure
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (!tree || (!tree->left && !tree->right))
	{
		return (0);
	}

	left_height = height(tree->left);
	right_height = height(tree->right);

	return (left_height - right_height);
}
