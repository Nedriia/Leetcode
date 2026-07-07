class Solution {
public:
	int numSubarrayProductLessThanK( vector<int>& nums,int k )
	{
		if( k < 1 )
			return 0;

		int ans = 0, left = 0, curr = 1;
		for( int i = 0; i < nums.size(); ++i )
		{
			curr *= nums[i];
			while( curr >= k && left <= i )
			{
				curr /= nums[left];
				left++;
			}
			ans += i - left + 1;
		}
		return ans;
	}
};
