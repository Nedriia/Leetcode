class Solution {
public:
	vector<int> largestValues( TreeNode* root )
	{
		vector<int> ans;
		deque<TreeNode*> pParent;
		if( root )
			pParent.push_back( root );
		
		int childs = 0;
		int progress = 2;
		while( pParent.empty() == false )
		{
			int currentLength = pParent.size();
			int value = INT32_MIN;

			for( int i = 0; i < currentLength; ++i )
			{
				TreeNode* pNode = pParent.front();
				pParent.pop_front();
				value = max( value,pNode->val );

				if( pNode->left )
					pParent.push_back( pNode->left );
				if( pNode->right )
					pParent.push_back( pNode->right );
			}
			ans.push_back( value );
		}
		return ans;
	}
};
