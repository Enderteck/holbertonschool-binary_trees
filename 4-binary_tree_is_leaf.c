#include "binary_trees.h"

/**
 * binary_tree_is_leaf - Check wtether current tree node is a leaf or not
 * @node: Node to check
 *
 * Return: 1 if node is a leaf, else 0
 */
int binary_tree_is_leaf(const binary_tree_t *node)
{
	return (node && !node->left && !node->right);
}
