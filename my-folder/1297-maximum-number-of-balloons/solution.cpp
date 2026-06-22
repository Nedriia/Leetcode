class Solution {
public:
	int maxNumberOfBalloons( string text )
	{
		int count[ 5 ] = { 0 };
		string s = "balon";

		for( uint32_t c : text )
		{
			for ( int i = 0; i < 5; ++i )
				count[i] += !( c ^ s[i] );
		}

		return min( { count[0],count[ 1 ],count[ 2 ] >> 1,count[ 3 ] >> 1,count[ 4 ] } );
	}
};
