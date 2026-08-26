class Solution {
public:
	string reverseVowels( string s )
	{
		string reverse;
		string voyel = "aeiouAEIOU";
		for( char c : s )
		{
			if( voyel.find( c ) != string::npos )
				reverse.push_back( c );
		}

		int size = reverse.size() - 1;
		for( int i = 0; i < s.size(); ++i )
		{
			if( voyel.find( s[i] ) != string::npos )
			{
				s[ i ] = reverse[ size ];
				size--;
			}
		}
		return s;
	}
};
