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
	TreeNode* insertIntoBST( TreeNode* root,int val )
	{
		if( root == nullptr )
			return new TreeNode( val );

		stack<TreeNode*> nodes;
		nodes.push( root );

		while( !nodes.empty() )
		{
			auto node = nodes.top();
			nodes.pop();

			if( val > node->val )
			{
				if( node->right != nullptr )
					nodes.push( node->right );
				else
				{
					node->right = new TreeNode( val );
					return root;
				}
			}
			else
			{
				if( node->left != nullptr )
					nodes.push( node->left );
				else
				{
					node->left = new TreeNode( val );
					return root;
				}
			}
		}
		return nullptr;
	}
};
