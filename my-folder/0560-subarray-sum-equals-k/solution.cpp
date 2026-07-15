class Solution {
public:
	int subarraySum( vector<int>& nums,int k )
	{
		int sum = 0;
		unordered_map<int,int> count;
		count[0] = 1;
		
		int ans = 0;
		for( int i = 0; i < nums.size(); ++i )
		{
			sum += nums[i];
			ans += count[ sum - k ];
			count[ sum ]++;
		}
		return ans;
	}
};
