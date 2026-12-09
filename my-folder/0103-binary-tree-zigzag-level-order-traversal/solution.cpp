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
	vector<vector<int>> zigzagLevelOrder( TreeNode* root )
	{
		if( root == nullptr )
			return {};
		vector<vector<int>> ans;
		queue<TreeNode*> nodes;
		nodes.push( root );
		bool zig = true;
		while( !nodes.empty() )
		{
			int size = nodes.size();
			vector<int> temp;
			for( int i = 0; i < size; ++i )
			{
				auto node = nodes.front();
				nodes.pop();

				temp.push_back( node->val );

				if( node->left != nullptr )
					nodes.push( node->left );

				if( node->right != nullptr )
					nodes.push( node->right );
			}
			if( !zig )
				reverse( temp.begin(),temp.end() );
			ans.push_back( temp );
			zig = !zig;
		}
		return ans;
	}
};
