#include "binary_trees.h"

/**
 * binary_tree_is_full - Checks if a tree contains nodes with only one child
 * @tree: Address of the node to check from
 *
 * Return: 1 if any of the child nodes is neither leaf or with 2 children,
 * else 0
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	if (!tree || (!tree->left ^ !tree->right))
		return (0);
	return ((!tree->left && !tree->right) ||
	(binary_tree_is_full(tree->right) && binary_tree_is_full(tree->left)));
}
