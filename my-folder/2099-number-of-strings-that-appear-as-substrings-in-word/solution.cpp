class Solution {
public:
	int numOfStrings( vector<string>& patterns,string word )
	{
		int ans = 0;
		for( string pattern : patterns )
		{
			//build LPS
			int m = pattern.size();
			vector<int> lps( m, 0 );
			//Fill it
			int i = 1;
			int j = 0;
			for( i; i < m;  )
			{
				if( pattern[i] == pattern[j] )
				{
					j++;
					lps[i] = j;
					i++;
				}
				else
				{
					if( j != 0 )
						j = lps[j-1];
					else
						i++;
				}
			}

			//Time to search
			j = 0;
			i = 0;
			while( j != m && i < word.size() )
			{
				if( pattern[ j ] == word[ i ] )
				{
					++i;
					++j;
					if( j >= m )
						ans++;
				}
				else
				{
					if( j != 0 )
						j = lps[ j - 1 ];
					else
						++i;
				}
			}
		}
		return ans;
	}
};
