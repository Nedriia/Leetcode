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
	int minDepth( TreeNode* root )
	{
		if( root == nullptr )
			return 0;

		stack<pair<TreeNode*,int>> search;
		search.push( { root, 1 } );

		int ans = INT_MAX;
		while( search.empty() == false )
		{
			auto node = search.top();
			search.pop();

			if( node.first->left == nullptr && node.first->right == nullptr )
				ans = min( node.second, ans );

			if( node.first->left != nullptr )
				search.push( { node.first-> left, node.second + 1 } );

			if( node.first->right != nullptr )
				search.push( { node.first->right,node.second + 1 } );
		}
		return ans;
	}
};
