class Solution {
public:
	int longestSubarray( vector<int>& nums,int limit )
	{
		int ans = 0;
		int left = 0;
		multiset<int> temp;
		for( int right = 0; right < nums.size(); ++right )
		{
			temp.insert( nums[right] );

			while( *temp.rbegin() - *temp.begin() > limit )
			{
				temp.erase( temp.find( nums[left] ) );
				++left;
			}

			ans = max( right - left + 1, ans );
		}

		return ans;
	}
};
