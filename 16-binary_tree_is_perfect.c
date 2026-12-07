#include "binary_trees.h"

/**
 * subtree_size_height - Counts nodes and finds max depth in a subtree
 * @tree: Pointer to current node
 * @depth: Depth of current node from root
 * @max_depth: Pointer to maximum leaf depth seen so far
 *
 * Return: Number of nodes in the subtree
 */
static size_t subtree_size_height(const binary_tree_t *tree, size_t depth,
		size_t *max_depth)
{
	size_t left_nodes;
	size_t right_nodes;

	if (tree == NULL)
		return (0);
	if (tree->left == NULL && tree->right == NULL && depth > *max_depth)
		*max_depth = depth;
	left_nodes = subtree_size_height(tree->left, depth + 1, max_depth);
	right_nodes = subtree_size_height(tree->right, depth + 1, max_depth);
	return (1 + left_nodes + right_nodes);
}
/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, 0 otherwise or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t nodes = 0;
	size_t max_depth = 0;
	size_t perfect_nodes = 1;
	size_t i;

	if (tree == NULL)
		return (0);
	nodes = subtree_size_height(tree, 0, &max_depth);
	for (i = 0; i <= max_depth; i++)
		perfect_nodes *= 2;
	if (nodes == perfect_nodes - 1)
		return (1);
	else
		return (0);
}
