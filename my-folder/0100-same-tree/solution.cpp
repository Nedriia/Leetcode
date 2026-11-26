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
	bool isSameTree( TreeNode* p,TreeNode* q )
	{
		if( p == nullptr || q == nullptr )
			return p == q;

		queue<TreeNode*> stackp;
		stackp.push( p );
		stackp.push( p );
		queue<TreeNode*> stackq;
		stackq.push( q );
		stackq.push( q);

		while( stackp.empty() == false || stackq.empty() == false )
		{
			p = stackp.front(); stackp.pop();
			q = stackq.front(); stackq.pop();

			if( p == nullptr || q == nullptr )
			{
				if( p != q )
					return false;
                else
                    continue;
			}
			else
			{
				if( p->val != q->val )
					return false;
			}

			stackp.push( p->left );
			stackp.push( p->right );

			stackq.push( q->left );
			stackq.push( q->right );
		}
		return true;
	}
};
