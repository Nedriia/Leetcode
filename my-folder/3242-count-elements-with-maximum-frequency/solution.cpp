class Solution {
public:
	int maxFrequencyElements( vector<int>& nums )
	{
		int count[101];
		int maxval = 0, ans = 0;
		for( int value : nums )
		{
			count[ value ]++;
			if( count[ value ] > maxval )
			{
				maxval = count[value];
				ans = maxval;
			}
			else if( count[ value ] == maxval )
			{
				ans += maxval;
			}
		}
		return ans;
	}
};
