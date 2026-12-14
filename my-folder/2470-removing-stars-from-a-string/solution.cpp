
class Solution {
public:
	string removeStars( string s )
	{
		int n = s.size();
		int k = 0;
		for( int i = 0; i < n; ++i )
		{
			if( s[i] == '*' )
				--k;
			else
			{
				s[ k ] = s[ i ]; ++k;
			}
		}
		return s.substr( 0, k );
	}
};
