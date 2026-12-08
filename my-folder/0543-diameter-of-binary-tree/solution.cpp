/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
	int Longest( TreeNode* pNode, int& diameter )
	{
		if( pNode == nullptr )	return 0;
		int left = Longest( pNode->left, diameter );
		int right = Longest( pNode->right, diameter );
		diameter = max( diameter, left + right );
		return max( left, right ) + 1;
	}
	int diameterOfBinaryTree( TreeNode* root )
	{
		int diameter = 0;
		Longest( root, diameter );
        return diameter;
	}
};
