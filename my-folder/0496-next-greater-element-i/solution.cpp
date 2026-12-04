class Solution {
public:
	vector<int> nextGreaterElement( vector<int>& nums1,vector<int>& nums2 )
	{
		stack<int> decrease;
		unordered_map<int,int> search;
		for( int val : nums2 )
		{
			while( decrease.empty() == false && val > decrease.top() )
			{
				search[decrease.top()] = val;
				decrease.pop();
			}
			decrease.push( val );
		}

		while( decrease.empty() == false )
		{
			search[decrease.top()] = -1;
			decrease.pop();
		}

		vector<int> ans( nums1.size(),-1 );
		for( int i = 0; i < nums1.size(); ++i )
			ans[i] = search[ nums1[i] ];
		return ans;
	}
};
