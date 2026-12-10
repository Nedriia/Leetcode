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
	int ans = INT_MAX;
	TreeNode* prev = nullptr;
	
	void dfs( TreeNode* node )
	{
		if( node == nullptr )
			return;
		dfs( node->left );
		if( prev != nullptr ){ ans = min( abs( prev->val - node->val ), ans ); }
		prev = node;
		dfs( node->right );
	}
	int getMinimumDifference( TreeNode* root )
	{
		dfs( root );
		return ans;
	}
};
