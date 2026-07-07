class Solution {
public:
	int pivotIndex( vector<int>& nums )
	{
		vector<int> prefix{ nums[0] };
		for( int i = 1; i < nums.size(); ++i )
			prefix.push_back( nums[i] + prefix.back() );

		for( int i = 0; i < nums.size(); ++i )
		{
			if( prefix[i] == prefix.back() - prefix[ i ] + nums[ i ] )
				return i;
		}
		return -1;
	}
};

