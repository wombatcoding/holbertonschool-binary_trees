#include "binary_trees.h"

/**
* get_height - calculates height of tree in levels
* @tree: pointer to node
*
* Return: height, or 0 if tree is NULL
*/

static int get_height(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (tree == NULL)
		return (0);

	left_height = get_height(tree->left);
	right_height = get_height(tree->right);

	if (left_height > right_height)
		return (left_height + 1);

	return (right_height + 1);
}

/**
* binary_tree_balance - Measures the balance factor of a binary tree
* @tree: Pointer to the node to measure
*
* Return: Balance factor, or 0 if tree is NULL
*/

int binary_tree_balance(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (tree == NULL)
		return (0);

	left_height = get_height(tree->left);
	right_height = get_height(tree->right);

	return (left_height - right_height);
}
