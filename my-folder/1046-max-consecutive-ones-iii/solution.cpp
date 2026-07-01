class Solution {
public:
	int longestOnes( vector<int>& nums,int k )
	{
		int tot = 0, ans = 0, left = 0, right = 0;
		for( int i = 0; i < nums.size(); ++i )
		{
			if( nums[ i ] == 0 )
			{
				++tot;
				while( tot > k )
				{
					if( nums[left] == 0 )
						tot--;
					left++;
				}
			}
			ans = max( ans,( i - left ) + 1 );
		}
		return ans;
	}
};
