#include "binary_trees.h"

/**
 * binary_tree_leaves - Returns the number of leaves under tree
 * @tree: Tree address
 *
 * Return: Number of leaves under tree, else 0
 */
size_t binary_tree_leaves(const binary_tree_t *tree)
{
	if (!tree)
		return (0);
	if (!tree->left && !tree->right)
		return (1);
	return (binary_tree_leaves(tree->left) + binary_tree_leaves(tree->right));
}

/**
 * binary_tree_balance - Calculates the balance betwin two sides of a tree
 * @tree: Address of the node we want to check the balance of
 *
 * Return: Number of leaf nodes on the left minus on the right, else 0
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (!tree)
		return (0);
	return (binary_tree_leaves(tree->left) - binary_tree_leaves(tree->right));
}
