class Solution {
public:
	int longestSubsequence( vector<int>& nums )
	{
		int xorSum = 0;
		int n = nums.size();
		bool ballZero = true;
		for( int value : nums )
		{
			if( value != 0 )
			{
				ballZero = false;
				xorSum ^= value;
			}
		}

		if( xorSum != 0 )
			return n;

		if( !ballZero )
			return n - 1;

		return 0;
	}
};
