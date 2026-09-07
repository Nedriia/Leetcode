class Solution {
public:
	int maxArea( vector<int>& height )
	{
		int ans = 0;
		int left = 0;
		int right = height.size() - 1;
		int n = height.size();
		while( left < right )
		{
			int diff = right - left;
			ans = max( ans,min( height[ right ],height[ left ] ) * diff );
			if( height[ left ] < height[ right ] ) left++;
			else right--;
		}
		return ans;
	}
};

