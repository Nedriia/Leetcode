class Solution {
public:
	bool isGood( vector<int>& nums )
	{
		int rep[ 201 ] = { 0 };
		int max = nums.size();
		for( int i = 0; i < max; ++i )
		{
			if( nums[ i ] >= max )
				return false;

			if( nums[ i ] < max - 1 && rep[ nums[i] ] > 0 )
				return false;

			if( nums[ i ] == max - 1 && rep[ nums[ i ] ] > 1 )
				return false;

			rep[ nums[ i ] ]++;
		}
		return true;
	}
};

