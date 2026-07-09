class Solution {
public:
	vector<int> intersection( vector<vector<int>>& nums )
	{
		int m = nums.size();
		vector<int> ans;
		vector<int> count ( 1001, 0 );
		for( int i = 0; i < m; ++i )
		{
			for( int val : nums[i] )
			{
				count[ val ]++;
				if( count[ val ] == m )
					ans.push_back( val );
			}
		}

		sort( ans.begin(),ans.end());
		return ans;
	}
};
