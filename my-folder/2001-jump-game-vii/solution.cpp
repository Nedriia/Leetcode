class Solution {
public:
	bool canReach( string s,int minJump,int maxJump )
	{
		if( s.empty() || s[ s.size() - 1 ] != '0' )
			return false;

		queue<int> nextIndice;
		int n = s.size();
		nextIndice.push( 0 );

		int maxReached = 0;
		while( nextIndice.empty() == false )
		{
			int iCurrent = nextIndice.front();
			nextIndice.pop();

			if( iCurrent == n - 1 )
				return true;

			int StartBound = max( iCurrent + minJump,maxReached + 1 );
			int EndBound = min ( iCurrent + maxJump, n - 1 );

			maxReached = max( EndBound,maxReached );

			for( int k = StartBound; k <= EndBound; ++k )
			{
				if( s[ k ] == '0' )
					nextIndice.push( k );
			}
		}

		return false;
	}
};
