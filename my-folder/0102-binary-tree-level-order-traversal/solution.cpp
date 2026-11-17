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
	vector<vector<int>> levelOrder( TreeNode* root )
	{
		vector<vector<int>> ans;
		if( root == nullptr )
			return ans;

		std::queue< TreeNode*> list;
		list.push( root );
		while( list.empty() == false ) 
		{
			int s = list.size();
			vector<int> listChild;
			for( int i = 0; i < s; ++i )
			{
				TreeNode* pNode = list.front(); list.pop();

				if( pNode->left != nullptr ) list.push( pNode->left );
				if( pNode->right != nullptr ) list.push( pNode->right );

				listChild.push_back( pNode->val );
			}
			ans.push_back( listChild );
		}
		return ans;
	}
};
