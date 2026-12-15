#include "binary_trees.h"

/**
* binary_tree_size -  measures the size of a binary tree
* @tree: pointer to the root node
*
* Return: size of the tree, or 0 if tree is NULL.
*/

size_t binary_tree_size(const binary_tree_t *tree)
{
	size_t nodecount;

	if (tree == NULL)
		return (0);

	nodecount = binary_tree_size(tree->left);
	nodecount += binary_tree_size(tree->right);
	nodecount++;

	return (nodecount);
}
