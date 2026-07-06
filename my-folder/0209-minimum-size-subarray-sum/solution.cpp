class Solution {
public:
	int minSubArrayLen( int target,vector<int>& nums )
	{
		int sum = 0;
		int ans = INT32_MAX;
		int left = 0;
		for( int right = 0; right < nums.size(); ++right )
		{
			sum += nums[ right ];
			while( sum >= target )
			{
				ans = min( right - left + 1,ans );
				sum -= nums[left];
				++left;
			}
		}

		return ans == INT32_MAX ? 0 : ans;
	}
};
