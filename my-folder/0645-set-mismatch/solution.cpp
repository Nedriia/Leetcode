class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int> count;
		vector<int> result;
		result.reserve( 2 );
		count.resize( nums.size() );

		for( int i = 0; i < nums.size(); ++i )
		{
			if( count[ nums[ i ] - 1 ] == 1 )
				result.push_back( nums[ i ] );
			++count[ nums[i] - 1 ];
		}

		for( int i = 0; i < count.size(); ++i )
		{
			if( count[i] == 0 )
			{
				result.push_back( i + 1 );
				break;
			}
		}

		return result;
    }
};
