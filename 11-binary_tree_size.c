#include "binary_trees.h"

/**
 * binary_tree_size - Gets th number of nodes in a tree from tree
 * @tree: Node to start conting from (included)
 *
 * Return: Number of nodes under tree plus tree, else 0
 */
size_t binary_tree_size(const binary_tree_t *tree)
{
	if (!tree)
		return (0);
	return (1 + binary_tree_size(tree->left) + binary_tree_size(tree->right));
}
