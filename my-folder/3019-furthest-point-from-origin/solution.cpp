class Solution {
public:
	int furthestDistanceFromOrigin( string moves )
	{
		int iLeft = 0; int iRight = 0; int iBlanck = 0;
		for( char c : moves )
		{
			if( c == 'L' )
				++iLeft;
			else if( c == 'R' )
				++iRight;
			else
				++iBlanck;
		}
		return abs( iLeft - iRight ) + iBlanck;
	}
};
