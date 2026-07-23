class Solution {
public:
	int sumOfUnique( vector<int>& nums )
	{
		int count[101] {};
		int sum = 0;
		for( int value : nums )
		{
			if( count[value] == -1 )
				continue;

			count[value]++;
			if( count[value] > 1 )
			{
				sum = max ( sum - value, 0 );
				count[value] = -1;
			}
			else
				sum += value;
		}
		return sum;
	}
};

