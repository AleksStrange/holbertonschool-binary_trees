#include "binary_trees.h"

/**
 * binary_tree_leaves - Counts the leaves in a binary tree
 * @tree: A pointer to the root node of the tree,
 * to count the number of leaves
 *
 * Return: Number of leaves into the binary tree, or 0 if tree is NULL
 */
size_t binary_tree_leaves(const binary_tree_t *tree)
{
	size_t leavegau = 0;
	size_t leavedroi = 0;

	if (!tree)
		return (0);
	if (tree->left == NULL && tree->right == NULL)
		return (1);
	leavegau = binary_tree_leaves(tree->left);
	leavedroi = binary_tree_leaves(tree->right);
	return (leavegau + leavedroi);
}
