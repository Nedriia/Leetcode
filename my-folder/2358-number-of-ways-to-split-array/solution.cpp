class Solution {
public:
	int waysToSplitArray( vector<int>& nums )
	{
		long long leftSum = 0LL;
		long long rightSum = accumulate( nums.begin(),nums.end(),0LL );

		int ans = 0;
		for( int i = 0; i < nums.size()-1; i++ )
		{
			leftSum += ( long long )nums[i];
			rightSum -= ( long long )nums[i];

			ans += leftSum >= rightSum;
		}
		return ans;
	}
};
