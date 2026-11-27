class Solution {
public:
	bool IsSameChar( const char c, const char ans )
	{
		if( c == ans )
			return false;

		if( islower( c ) )
			return c == tolower( ans );
		else
			return tolower( c ) == ans;
	}
	string makeGood( string s )
	{
		string ans;
		for( char c : s )
		{
			if( ans.empty() == false && IsSameChar( c, ans.back() ) )
			{
				ans.pop_back();
				continue;
			}
			ans.push_back( c );
		}
		return ans;
	}
};
