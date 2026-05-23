class Solution {
public:
	bool check( vector<int>& nums )
	{
		int n = nums.size();
		for( int i = 0; i < n - 1; ++i )
		{
			if( nums[i] <= nums[i+1] )
				continue;
			else
			{
				int iIndex = i + 1;
				//Check with new start index
				for( int k = 0; k < n - 1; ++k )
				{
					int CurrentIndex = ( iIndex + k ) % n;
					if( nums[ CurrentIndex ] > nums[ ( ( iIndex + k ) + 1 ) % n ] )
						return false;
				}
				return true;
			}
		}
		return true;
	}
};
