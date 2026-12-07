#include "binary_trees.h"

/**
 * binary_tree_postorder - Applies a function to a binary tree
 * with a in-order traversal
 * @tree: Tree to run the function on each node on
 * @func: Function to call for each number stored in node
 */
void binary_tree_postorder(const binary_tree_t *tree, void (*func)(int))
{
	if (!tree || !func)
		return;

	if (tree->left)
		binary_tree_postorder(tree->left, func);

	if (tree->right)
		binary_tree_postorder(tree->right, func);

	func(tree->n);
}
