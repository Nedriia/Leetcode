class Solution {
public:
	int numberOfSubarrays( vector<int>& nums,int k )
	{
		int ans = 0, curr = 0;
		unordered_map<int,int> count;
		count[0] = 1;
		for( int value : nums )
		{
			curr += value % 2;
			count[ curr ]++;
			ans += count[curr - k];
		}
		return ans;
	}
};
