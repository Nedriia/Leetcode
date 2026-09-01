class Solution
{
public:
	string Compare( string sText )
	{
		string ans;
		for( char c : sText )
		{
			if( c == '#' )
			{
				if( ans.empty() == false )
					ans.pop_back();
			}
			else
				ans.push_back( c );
		}
		return ans;
	}

	bool backspaceCompare( string s,string t )
	{
		return Compare( s ) == Compare( t );
	}
};
