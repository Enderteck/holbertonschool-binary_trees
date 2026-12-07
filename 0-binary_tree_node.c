#include "binary_trees.h"

/**
 * binary_tree_node - Creates a child binary tree node
 * @parent: Address of the parent node
 * @value: Value to store in the node
 *
 * Return: Address of the new node, else NULL
 */
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *new;

	new = malloc(sizeof(binary_tree_t));
	if (!new)
		return (NULL);
	new->parent = parent;
	new->n = value;
	new->left = NULL;
	new->right = NULL;
	return (new);
}
