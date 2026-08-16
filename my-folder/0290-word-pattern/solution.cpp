class Solution {
public:
	bool wordPattern( string pattern,string s )
	{
		unordered_map<string,char> linkChar;
		unordered_map<char,string> linkString;

		string curr;
		int n = s.size();
		int j = 0;
		for( int i = 0; i < pattern.size(); ++i,++j )
		{
			if( j > n )
				return false;
			while( j < n && s[ j ] != ' ' )
			{
				curr += s[ j ];
				++j;
			}

			if( linkChar.find( curr ) != linkChar.end() && linkChar[ curr ] != pattern[ i ] - 'a'
				||
				linkString.find( pattern[ i ] - 'a' ) != linkString.end() && linkString[ pattern[ i ] - 'a' ] != curr )
				return false;


			linkChar[ curr ] = pattern[ i ] - 'a';
			linkString[ pattern[ i ] - 'a' ] = curr;
			curr.clear();
		}

		if( j < n )
			return false;

		return true;
	}
};
