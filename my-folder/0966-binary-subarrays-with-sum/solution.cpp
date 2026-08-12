class Solution {
public:
	int numSubarraysWithSum( vector<int>& nums,int goal )
	{
		unordered_map<int,int> count;

		count[0] = 1;
		int ans = 0;
		int curr = 0;

		for( int val : nums )
		{
			curr += val;
			ans += count[ curr - goal ];
			count[curr]++;
		}

		return ans;
	}
};
