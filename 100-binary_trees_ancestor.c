#include "binary_trees.h"

/**
 * binary_trees_ancestor_helper - Searches for target in node's ancestors
 * @node: Current node to find the ancestor of
 * @target: Target node to compare to
 *
 * Return: Address of target if found, else NULL
 */
static binary_tree_t *binary_trees_ancestor_helper(const binary_tree_t *node,
	const binary_tree_t *target)
{
	if (!node)
		return (NULL);
	if (node == target)
		return ((binary_tree_t *)node);
	return (binary_trees_ancestor_helper(node->parent, target));
}

/**
 * binary_trees_ancestor - Returns the lowest common ancestor of two nodes
 * @first: Address of the first given child node
 * @second: Address of the second given child node
 *
 * Return: Address of common ancestor, else NULL;
 */
binary_tree_t *binary_trees_ancestor(const binary_tree_t *first,
	const binary_tree_t *second)
{
	binary_tree_t *ancestor;

	if (!first || !second)
		return (NULL);

	if (first == second)
		return ((binary_tree_t *)first);
	ancestor = binary_trees_ancestor_helper(second, first);
	if (ancestor)
		return (ancestor);
	return (binary_trees_ancestor(first->parent, second));
}
