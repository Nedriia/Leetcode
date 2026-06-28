class Solution {
public:
	int removeDuplicates( vector<int>& nums )
	{
		int index = 0;
		int ans = nums.size();
		
		for( int i = 1; i < nums.size(); ++i )
		{
			if( nums[ index ] == nums[ i ] )
			{
				ans--;
				continue;
			}

			swap( nums[i], nums[index + 1] );
			index++;
		}

		return ans;
	}
};
