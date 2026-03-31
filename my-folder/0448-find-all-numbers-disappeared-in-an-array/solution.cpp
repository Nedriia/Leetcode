class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<bool> bitset;
		bitset.resize( nums.size() );
		for( int i = 0; i < nums.size(); ++i )
		{
			if( bitset[ nums[i] - 1 ] == 0 )
				bitset[ nums[ i ] - 1 ] = 1;
		}

		vector<int> result;
		for( int i = 0; i < bitset.size(); ++i )
		{
			if( bitset[i] == 0 )
				result.push_back( i + 1 );
		}

		return result;
    }
};
