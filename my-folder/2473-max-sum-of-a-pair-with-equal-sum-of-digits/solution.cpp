class Solution {
public:
	int maximumSum( vector<int>& nums )
	{
		unordered_map<int,int> count;
		int ans = -1;
		for( int val : nums )
		{
			int sum = 0, temp = val;
			while( temp > 0 )
			{
				sum += (temp%10);
				temp /= 10;
			}

			if( count.find( sum ) != count.end() )
				ans = max( val + count[ sum ], ans );

			count[ sum ] = max( count[ sum ],val );
		}
		return ans;
	}
};
