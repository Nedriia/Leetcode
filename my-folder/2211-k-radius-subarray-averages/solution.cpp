class Solution {
public:
	vector<int> getAverages( vector<int>& nums,int k )
	{
		int n = nums.size(), i = 0;
		int len = 2 * k + 1;
		long long sum = 0LL;
		vector<int>ans ( n, -1 );
		for( int j = 0; j < n; ++j )
		{
			sum += nums[j];
			if( j >= 2 * k )
			{
				ans[ i + k ] = sum / len;
				sum -= nums[i];
				i++;
			}
		}
		return ans;
	}
};
