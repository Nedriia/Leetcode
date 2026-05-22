class Solution {
public:
	int search( vector<int>& nums,int target )
	{
		int n = nums.size();

		int start = 0;
		int end = n - 1;

		while( start <= end )
		{
			int median = ( start + end ) / 2;

			if( nums[ median ] == target )
				return median;

			if( nums[ start ] <= nums[ median ] )
			{
				if( target >= nums[ start ] && target <= nums[ median ] )
					end = median - 1;
				else
					start = median + 1;
			}
			else
			{
				if( target >= nums[median] && target <= nums[end] )
					start = median + 1;
				else
					end = median - 1;
			}
		}
		return -1;
	}
};
