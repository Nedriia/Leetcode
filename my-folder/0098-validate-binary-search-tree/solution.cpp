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
	bool dfs( TreeNode* node, long minV, long maxV )
	{
		if( node == nullptr )
			return true;

		if( node->val >= maxV || node->val <= minV )
			return false;

		bool left = dfs( node->left, minV, node->val );
		bool right = dfs( node->right, node->val, maxV );

		return left && right;
	}
	bool isValidBST( TreeNode* root )
	{
		return dfs( root,LONG_MIN,LONG_MAX );
	}
};
