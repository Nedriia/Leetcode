class Solution {
public:
	int numberOfSpecialChars( string word )
	{
		std::vector<std::vector<int>> counter( 27,std::vector<int>( 2 ) );
		for( char c : word )
		{
			int iIndex = c & 31;
			int Case = ( c >> 5 ) & 1;
			if( Case )
			{
				if( counter[ iIndex ][ 0 ] != 0 )
				{
					counter[ iIndex ][ 0 ] = INT_MAX;
					counter[ iIndex ][ 0 ] = INT_MAX;
				}
				else if( counter[ iIndex ][ 1 ] == 0 )
					counter[ iIndex ][ 1 ]++;

				continue;
			}
			if( counter[ iIndex ][ Case ] == 0 )
				counter[iIndex][ Case ]++;
		}

		int count = 0;
		for( int i = 1; i <= 26; ++i )
		{
			if( counter[i][0] == 1 && counter[i][1] == 1 )
				count++;
		}
		return count;
	}
};
