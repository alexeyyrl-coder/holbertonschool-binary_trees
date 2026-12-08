#include "binary_trees.h"

/**
 * binary_tree_is_leaf - Creates a binary tree node
 * @node: Pointer to the parent node
 * Return: Pointer to the new node or NULL on failure
 */

int binary_tree_is_leaf(const binary_tree_t *node)
{

	if (!node)
		return (0);

	if (!node->left && !node->right)
		return (1);
	else
		return (0);

}
