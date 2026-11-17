class Solution {
public:
	vector<int> twoSum( vector<int>& nums,int target )
	{
		std::unordered_map<int,int> count;
		for( int i = 0; i < nums.size(); ++i )
		{
			int value = target - nums[i];
			if( count.find( value ) != count.end() )
				return { count[ value ], i };
			else
				count[ nums[ i ] ] = i;
		}
		return {};
	}
};
