class Solution {
public:
	string processStr( string s )
	{
		if( s.empty() )
			return s;

		string result;
		for( char c : s )
		{
			if ( c >= 97 )
				result += c;
			else
			{
				if( c == '*' )
				{
					if( result.empty() == false )
						result.pop_back();
				}
				else if( c == '#' )
				{
					result += result;
				}
				else if( c == '%' )
				{
					reverse( result.begin(), result.end() );
				}
			}
		}

		return result;
	}
};
