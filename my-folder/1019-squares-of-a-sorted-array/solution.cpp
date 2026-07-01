class Solution {
public:
	vector<int> sortedSquares( vector<int>& nums )
	{
		int n = nums.size();
		vector<int>ans( n,INT32_MAX );
		int left = 0,right = n - 1, pos = n-1;
		while( left <= right )
		{
			if( abs( nums[ right ] ) >= abs( nums[ left ] ) )
			{
				ans[ pos ] = nums[ right ] * nums[ right ];
				--right;
			}
			else
			{
				ans[ pos ] = nums[ left ] * nums[ left ];
				++left;
			}
			--pos;
		}
		return ans;
	}
};
