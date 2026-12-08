#include "binary_trees.h"

/**
 * binary_tree_postorder - Creates a binary tree node
 * @tree: Pointer to the parent node
 * @func: Value to store in the new node
 * Return: Pointer to the new node or NULL on failure
 */

void binary_tree_postorder(const binary_tree_t *tree, void (*func)(int))
{
	if (!tree || !func)
		return;

	binary_tree_postorder(tree->left, func);
	binary_tree_postorder(tree->right, func);

	func(tree->n);
}
