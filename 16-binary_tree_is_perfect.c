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
 * binary_tree_nodes - Returns the number of non leaf child nodes in a tree
 * @tree: Address of node to start from
 *
 * Return: Number of non-leaf child nodes, else 0
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	if (!tree)
		return (0);
	if (tree->left || tree->right)
		return (1 + binary_tree_nodes(tree->left) + binary_tree_nodes(tree->right));
	return (0);
}

/**
 * binary_tree_is_perfect - Checks wether a binary tree is perfect
 * @tree: Address of the node to check from
 *
 * Return: 1 if no nodes have one child,
 * and every last node is at the same depth, else 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int l_nbr[2], n_nbr[2];

	if (!tree)
		return (0);
	if (!tree->left && !tree->right)
		return (1);
	l_nbr[0] = binary_tree_leaves(tree->left);
	n_nbr[0] = binary_tree_nodes(tree->left);
	l_nbr[1] = binary_tree_leaves(tree->right);
	n_nbr[1] = binary_tree_nodes(tree->right);
	if (l_nbr[0] == 1 + n_nbr[0] && l_nbr[0] == l_nbr[1] && n_nbr[0] == n_nbr[1])
		return (1);
	return (0);
}
