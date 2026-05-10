class Solution {
public:
	vector<int> countBits( int n )
	{
		vector<int>ans( n + 1 );
		for( int i = 0; i <= n; ++i )
		{
			int iValue = i;
			int iOneCount = 0;
			while( iValue != 0 )
			{	
				if( iValue % 2 == 1 )
					iOneCount++;
				iValue /= 2;
			}
			ans[i] = iOneCount;
		}
		return ans;
	}
};
