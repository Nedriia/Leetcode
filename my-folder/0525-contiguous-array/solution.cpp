class Solution {
public:
	int findMaxLength( vector<int>& nums )
	{
		unordered_map<int,int> count;
        count[0] = -1;
        int ans = 0, sum = 0;
        for( int i = 0; i < nums.size(); ++i )
        {
            if( nums[i] )
                ++sum;
            else
                --sum;
            
            if( count.find(sum) != count.end() )
                ans = max( ans, i - count[sum] );
            else
                count[sum] = i;
        }
        return ans;
	}
};
