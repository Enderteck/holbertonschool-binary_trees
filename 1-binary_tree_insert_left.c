#include "binary_trees.h"

/**
 * binary_tree_insert_left - Creates a left child binary tree node
 * @parent: Address of the parent node
 * @value: Value to store in the node
 *
 * Return: Address of the new node, else NULL
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *new;

	if (!parent)
		return (NULL);

	new = malloc(sizeof(binary_tree_t));
	if (!new)
		return (NULL);

	new->parent = parent;
	new->left = parent->left;
	if (new->left)
		new->left->parent = new;
	new->right = NULL;
	new->n = value;
	parent->left = new;

	return (new);
}
