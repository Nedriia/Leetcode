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
		
		TreeNode* pCurrent = root;
		while( pCurrent != nullptr )
		{
			if( val < pCurrent->val )
			{
				if( pCurrent->left == nullptr )
				{
					pCurrent->left = new TreeNode( val );
					return root;
				}
				else
					pCurrent = pCurrent->left;
			}
			else
			{
				if( pCurrent->right == nullptr )
				{
					pCurrent->right = new TreeNode( val );
					return root;
				}
				else
					pCurrent = pCurrent->right;
			}
		}
		return root;
	}
};
