class Solution {
public:
	bool closeStrings( string word1,string word2 )
	{
		if( word1.size() != word2.size() )
			return false;

		std::vector<int> word1Count ( 26 );
		std::vector<int> word2Count( 26 );
		for( int i = 0; i < word1.size(); ++i )
		{
			word1Count[ word1[i] - 'a']++;
			word2Count[ word2[i] - 'a' ]++;
		}

		for( int i = 0; i < 26; ++i )
		{
			if( word1Count[i] == 0 && word2Count[ i ] != 0 
			||  word2Count[ i ] == 0 && word1Count[ i ] != 0 )
				return false;
		}

		sort( word1Count.begin(), word1Count.end() );
		sort( word2Count.begin(), word2Count.end() );

		for( int i = 25; i >= 0; --i )
		{
			if( word1Count[i] == 0 )
				break;

			if( word1Count[i] != word2Count[i] )
				return false;
		}

		return true;
	}
};
