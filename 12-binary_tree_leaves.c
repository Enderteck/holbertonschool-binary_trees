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
