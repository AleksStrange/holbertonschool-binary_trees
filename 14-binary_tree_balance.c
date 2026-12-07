#include "binary_trees.h"

/**
 * tree_height_bal_fact - Measures the height,
 * of a subtree for balance factor
 * @tree: Pointer to the root node of the subtree
 *
 * Return: Height of the subtree, or 0 if tree is NULL
 */
static size_t tree_height_bal_fact(const binary_tree_t *tree)
{
	size_t hautgau;
	size_t hautdroi;

	if (tree == NULL)
		return (0);
	hautgau = tree_height_bal_fact(tree->left);
	hautdroi = tree_height_bal_fact(tree->right);
	if (hautgau > hautdroi)
		return (1 + hautgau);
	return (1 + hautdroi);
}
/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: A pointer to the root node of the tree,
 * to measure the balance factor
 *
 * Return: Height of the left subtree minus height of the right subtree,
 * or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int hautgau = 0;
	int hautdroi = 0;

	if (tree == NULL)
		return (0);
	if (tree->left != NULL)
		hautgau = (int)tree_height_bal_fact(tree->left);
	if (tree->right != NULL)
		hautdroi = (int)tree_height_bal_fact(tree->right);

	return (hautgau - hautdroi);
}
