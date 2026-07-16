class Solution {
public:
	long long gcdSum( vector<int>& nums )
	{
		int maxMX = 0;
		for( int& val : nums )
		{
			maxMX = max( val,maxMX );
			val = gcd( val,maxMX);
		}
		sort( nums.begin(),nums.end() );

		int k = nums.size() - 1;
		long long sum = 0LL;
		for( int i = 0; i < nums.size() / 2; ++i, --k )
			sum += gcd( nums[i],nums[k] );
		return sum;
	}
};
