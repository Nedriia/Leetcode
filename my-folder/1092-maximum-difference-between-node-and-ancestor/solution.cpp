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
	struct Ancestor
	{
		Ancestor( TreeNode* pnode, int max, int min ) : node( pnode ), _max( max), _min( min ) {};
		int _max = INT_MIN;
		int _min = INT_MAX;
		TreeNode* node = nullptr;
	};
	int maxAncestorDiff( TreeNode* root )
	{
		int ans = 0;
		Ancestor pAnces( root, INT_MIN, INT_MAX );
		stack<Ancestor> search;
		search.push( pAnces );

		while( !search.empty() )
		{
			auto node = search.top();
			search.pop();

			node._min = min( node._min, node.node->val );
			node._max = max( node._max, node.node->val );
			ans = max( ans, abs( node._min - node._max ) );

			if( node.node->left != nullptr )
			{
				Ancestor pAnces( node.node->left, node._max, node._min );
				search.push( pAnces );
			}

			if( node.node->right != nullptr )
			{
				Ancestor pAnces( node.node->right,node._max,node._min );
				search.push( pAnces );
			}

		}
		return ans;
	}
};
