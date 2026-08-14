class Solution {
public:
	int maximumUniqueSubarray( vector<int>& nums )
	{
		int ans = 0;
		int currValue = 0;
		unordered_map<int, int> count { 0 };
		int left = 0;
		for( int i = 0; i < nums.size(); ++i )
		{
			auto found = count.find( nums[ i ] );
			while( found != count.end() && ( *found ).second > 0 )
			{
				count[ nums[ left ] ]--;
				currValue -= nums[left];
				++left;
			}

			count[ nums[ i ] ]++;
			currValue += nums[ i ];

			ans = max( ans,currValue );
		}
		return ans;
	}
};
