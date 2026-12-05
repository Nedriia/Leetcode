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
	int goodNodes( TreeNode* root )
	{
		int good = 0;
		stack<pair<TreeNode*, int > > search;
		search.push( { root, INT_MIN } );

		while( !search.empty() )
		{
			auto node = search.top();
			search.pop();

			if( node.first->val >= node.second )
				good++;
			if( node.first->left != nullptr )
				search.push( { node.first->left, max( node.second, node.first->val ) });

			if( node.first->right != nullptr )
				search.push( { node.first->right, max( node.second, node.first->val ) } );
		}

		return good;
	}
};
