#include "binary_trees.h"

/**
 * binary_tree_insert_left - Creates a binary tree node
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 * Return: Pointer to the new node or NULL on failure
 */

 void binary_tree_delete(binary_tree_t *tree)
 {
	if (!tree)
	{
		return (NULL);
	}
	
	tree->left = NULL;
	tree->right = NULL;
	tree->parent = NULL;
	free(tree);
 }
