class Solution {
public:
	int minElement( vector<int>& nums )
	{
		int Min = INT_MAX;
		for( int i = 0; i < nums.size(); ++i )
		{
			int Sum = 0;
			while( nums[ i ] != 0 )
			{
				int Value = nums[i] / 10;
				Sum += nums[ i ] % 10;
				nums[i] = Value;
			}
			Min = min( Min, Sum );
		}
		return Min;
	}
};

