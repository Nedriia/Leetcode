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
	bool hasPathSum( TreeNode* root,int targetSum )
	{
		if( root == nullptr )
			return false;

		stack<pair<TreeNode*, int>> search;
		search.push( { root, 0 } );
		while( !search.empty() )
		{
			auto node = search.top();
			search.pop();

			node.second += node.first->val;
			if( node.first->left == nullptr && node.first->right == nullptr && node.second == targetSum )
				return true;

			if( node.first->left != nullptr )
				search.push( { node.first->left,node.second } );

			if( node.first->right != nullptr )
				search.push( { node.first->right, node.second } );
		}
		return false;
	}
};
