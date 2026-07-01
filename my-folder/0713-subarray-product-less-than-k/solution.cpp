class Solution {
public:
	int numSubarrayProductLessThanK( vector<int>& nums,int k )
	{
		if( k < 1 )
			return 0;

		int curr = 1, left = 0, ans = 0;
		for( int i = 0; i < nums.size(); ++i )
		{
			curr *= nums[i];
			while( curr >= k && left <= i )
			{
				if( left >= nums.size() )
					return ans;
				curr /= nums[left];
				left++;
			}
			ans += ( i - left + 1 );
		}

		return ans;
	}
};
