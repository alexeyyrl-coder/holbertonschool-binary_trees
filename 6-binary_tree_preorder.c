#include "binary_trees.h"

/**
 * binary_tree_preorder - Creates a binary tree node
 * @func: Pointer to the parent node
 * @tree: Value to store in the new node
 * Return: Pointer to the new node or NULL on failure
 */

void binary_tree_preorder(const binary_tree_t *tree, void (*func)(int))
{
	if (!tree || !func)
		return;

	func(tree->n);
	binary_tree_preorder(tree->left, func);
	binary_tree_preorder(tree->right, func);

}
