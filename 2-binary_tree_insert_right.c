#include "binary_trees.h"

/**
 * binary_tree_insert_right - Inserts a right child binary tree node
 * @parent: Address of the parent node
 * @value: Value to store in the node
 *
 * Return: Address of the new node, else NULL
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *new;

	if (!parent)
		return (NULL);

	new = malloc(sizeof(binary_tree_t));
	if (!new)
		return (NULL);

	new->parent = parent;
	new->right = parent->right;
	if (new->right)
		new->right->parent = new;
	new->left = NULL;
	new->n = value;
	parent->right = new;

	return (new);
}
