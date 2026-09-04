class Solution {
public:
	vector<int> nextGreaterElement( vector<int>& nums1,vector<int>& nums2 )
	{
		unordered_map<int,int> count;
		stack<int> stack;

		for( int i = 0; i < nums2.size(); ++i )
		{
			while( !stack.empty() && stack.top() < nums2[ i ] )
			{
				count[stack.top()] = nums2[i];
				stack.pop();
			}
			stack.push( nums2[i] );
		}

		while( stack.empty() == false )
		{
			count[stack.top()] = -1;
			stack.pop();
		}

		vector<int> ans;
		for( int value : nums1 )
		{
			if( count[value] )
				ans.push_back( count[value] );
		}

		return ans;
	}
};
