#include "binary_trees.h"

/**
* binary_tree_nodes - counts the nodes with at least 1 child
* @tree: pointer to the root node
*
* Return: number of non-leaf nodes, or 0 if tree is NULL.
*/

size_t binary_tree_nodes(const binary_tree_t *tree)
{
	size_t left_count;
	size_t right_count;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (0);

	left_count = binary_tree_nodes(tree->left);
	right_count = binary_tree_nodes(tree->right);

	return (left_count + right_count + 1);
}
