class Solution {
public:
	int missingMultiple( vector<int>& nums,int k )
	{
		vector<bool> freq( 101,0 );
		for( int i = 0; i < nums.size(); ++i )
			freq[nums[i]] = 1;

		int tot = k;
		while( tot <= 100 )
		{
			if( freq[ tot ] == 0 )
				return tot;

			tot += k;
		}
		return tot;
	}
};
