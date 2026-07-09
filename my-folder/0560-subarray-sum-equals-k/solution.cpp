class Solution {
public:
	int subarraySum( vector<int>& nums,int k )
	{
		int curr = 0;
		unordered_map<int,int> count;
		count[0] = 1;
		int ans = 0;
		for( int val : nums )
		{
			curr += val;
			ans += count[ curr - k ];
			count[ curr ]++;
		}
		return ans;
	}
};
