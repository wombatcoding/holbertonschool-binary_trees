#include "binary_trees.h"

/**
* check_perfect - Checks whether all leaves are at the same level
* @tree: Pointer to the current node
* @level: Current node's depth
* @leaf_level: Expected depth of all leaves
*
* Return: 1 if perfect, otherwise 0
*/

static int check_perfect(const binary_tree_t *tree,
			size_t level, size_t *leaf_level)
{
	if (tree->left == NULL && tree->right == NULL)
	{
		if (*leaf_level == 0)
			*leaf_level = level;

		return (level == *leaf_level);
	}

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (check_perfect(tree->left, level + 1, leaf_level) &&
		check_perfect(tree->right, level + 1, leaf_level));
}

/**
* binary_tree_is_perfect - Checks if a binary tree is perfect
* @tree: Pointer to the root node
*
* Return: 1 if perfect, otherwise 0
*/

int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t leaf_level;

	if (tree == NULL)
		return (0);

	leaf_level = 0;

	return (check_perfect(tree, 0, &leaf_level));
}
