class Solution {
public:
	int maximumElementAfterDecrementingAndRearranging( vector<int>& arr )
	{
		int n = arr.size();
		vector<int> count( n + 1, 0 );
		for( int v : arr )
			count[ min( v,n ) ]++;

		int ans = 1;
		for( int num = 2; num < n + 1; ++num )
			ans = min( ans + count[ num ],num );

		return ans;
	}
};
