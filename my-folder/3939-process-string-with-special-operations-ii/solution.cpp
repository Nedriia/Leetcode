class Solution {
public:
	char processStr( string s,long long k )
	{
		//If the letter is a lowercase English letter append it to result.
		// A '*' removes the last character from result, if it exists.
		// A '#' duplicates the current result and appends it to itself.
		// A '%' reverses the current result.
		long long len = 0;
		for( char c : s )
		{
			if( c == '*' )
			{
				if( len )
					--len;
			}
			else if( c == '#' )
			{
				len *= 2;
			}
			else if( c == '%' )
			{
				continue;
			}
			else
				++len;
		}

		if( k >= len )
			return '.';

		for( int i = s.size() - 1; i >= 0; --i )
		{
			if( s[ i ] == '*' )
			{
				++len;
			}
			else if( s[ i ] == '#' )
			{
				if( k >= ( len / 2 ) )
					k -= len / 2;

				len /= 2;
			}
			else if( s[ i ] == '%' )
			{
				k = len - k - 1;
			}
			else
			{
				if( k + 1 == len )
					return s[i];
				else
					--len;
			}
		}

		return '.';
	}
};
