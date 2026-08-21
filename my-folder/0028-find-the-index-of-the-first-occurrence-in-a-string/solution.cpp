class Solution {
public:
	int strStr( string haystack,string needle )
	{
		vector<int> lps ( needle.size());
		int i = 1;
		int len = 0;
		while( i < needle.length() )
		{
			if( needle[ i ] == needle[ len ] )
			{
				len++;
				lps[i] = len;
				++i;
			}
			else
			{
				if( len != 0 )
					len = lps[ len -1];
				else
					++i;
			}
		}

		//Search
		i = 0;
		int j = 0;
		while( i < haystack.size() )
		{
			if( haystack[ i ] == needle[ j ] )
			{
				++j;
				++i;
				if( j == needle.size() )
					return i - j;
			}
			else
			{
				if( j!=0 )
					j = lps[j-1];
				else
					++i;
			}
		}
		return -1;
	}
};
