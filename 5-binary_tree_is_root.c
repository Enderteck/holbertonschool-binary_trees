#include "binary_trees.h"

/**
 * binary_tree_is_root - Checks wither given node is a binary tree root
 * @node: Node to check
 *
 * Return: 1 if it is a root, else 0
 */
int binary_tree_is_root(const binary_tree_t *node)
{
	return (node && !node->parent);
}
