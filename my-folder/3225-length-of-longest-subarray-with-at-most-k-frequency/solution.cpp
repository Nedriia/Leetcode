class Solution {
public:
	int maxSubarrayLength( vector<int>& nums,int k )
	{
		unordered_map<int,int> count;
		int ans = 0;
		int left = 0;
		for( int i = 0; i < nums.size(); ++i )
		{
			count[nums[i]]++;
			if( count[ nums[ i ] ] > k )
			{
				while( nums[ i ] != nums[left] )
				{
					count[nums[left]]--;
					left++;
				}
				count[ nums[ i ] ]--;
				left++;
			}

			ans = max( ans, i - left + 1 );
		}

		return ans;
	}
};
