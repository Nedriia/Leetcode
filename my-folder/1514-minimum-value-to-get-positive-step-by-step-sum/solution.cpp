class Solution {
public:
	int minStartValue( vector<int>& nums )
	{
		int sum = 0,ans = 0;
		for( int val : nums )
		{
			sum += val;
			ans = min( ans, sum );
		}
		return 1 - ans;
	}
};
