class Solution {
public:
	int largestUniqueNumber( vector<int>& nums )
	{
		vector<int> count ( 1001, 0 );
		for( int value : nums )
			count[value]++;

		for( int i = 1000; i >= 0; --i )
		{
			if( count[i] == 1 )
				return i;
		}

		return -1;
	}
};
