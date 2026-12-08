#include "binary_trees.h"

/**
 * binary_tree_insert_right - Creates a binary tree node
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 * Return: Pointer to the new node or NULL on failure
 */

binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
		binary_tree_t *nod;

	if (!parent)
		return (NULL);

	nod = binary_tree_node(parent, value);
	if (!nod)
		return (NULL);

	if (parent->right)
		parent->right->parent = nod;


	nod->right = parent->right;
	parent->right = nod;


	return (nod);
}
