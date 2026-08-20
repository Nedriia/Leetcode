class Solution {
public:
	vector<int> majorityElement( vector<int>& nums )
	{
		int n = nums.size();
		unordered_map<int,int> count;
		for( int i = 0; i < n; ++i )
			count[nums[i]]++;
		
		vector<int> ans;
		n /= 3;
		for( auto [key,value] : count )
		{
			if( value > n )
				ans.push_back( key );
		}
		return ans;
	}
};
