#include "binary_trees.h"

/**
 * binary_tree_height - Returns the height of a binary tree,
 * the max length from root to a leaf
 * @tree: Addresse de l'arbre
 *
 * Return: Highest number of nodes in a line, else 0
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t left, right;

	if (!tree || (!tree->left && !tree->right))
		return (0);

	left = binary_tree_height(tree->left) + 1;
	right = binary_tree_height(tree->right) + 1;

	if (left >= right)
		return (left);
	return (right);
}

/**
 * binary_tree_balance - Calculates the balance betwin two sides of a tree
 * @tree: Address of the node we want to check the balance of
 *
 * Return: Number of leaf nodes on the left minus on the right, else 0
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (!tree || (!tree->left && !tree->right))
		return (0);
	if (!tree->left && tree->right)
		return (-1 - binary_tree_height(tree->right));
	if (tree->left && !tree->right)
		return (binary_tree_height(tree->left + 1));
	return (binary_tree_height(tree->left) - binary_tree_height(tree->right));
}
