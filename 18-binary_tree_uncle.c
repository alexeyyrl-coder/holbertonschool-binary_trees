#include "binary_trees.h"

/**
 * binary_tree_uncle - Finds the uncle of a node
 * @node: Pointer to the node
 * Return: Pointer to the uncle or NULL
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *parent;
	binary_tree_t *grandparent;

	if (!node || !node->parent)
		return (NULL);

	parent = node->parent;

	if (!parent->parent)
		return (NULL);

	grandparent = parent->parent;

	if (parent == grandparent->left)
		return (grandparent->right);

	if (parent == grandparent->right)
		return (grandparent->left);

	return (NULL);

}
