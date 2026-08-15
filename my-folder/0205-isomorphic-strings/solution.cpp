class Solution {
public:
	bool isIsomorphic( string s,string t )
	{
		int count[256] {0};
		int count2[256] {0};
		for( int i = 0; i < s.size(); ++i )
		{
			if( count[ s[ i ] ] == 0 && count2[ t[ i ] ] == 0 )
			{
				count2[ t[ i ] ] = s[ i ];
				count[ s[ i ] ] = t[ i ];
			}
			else
			{
				if( count2[ t[ i ] ] != s[i] && count[ s[ i ] ] != t[ i ] )
					return false;
			}
		}

		return true;
	}
};
