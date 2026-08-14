class Solution {
public:
	int maximumLengthSubstring( string s )
	{
		int left = 0;
		int ans = 0;
		int chars[26]{0};
		for( int i = 0; i < s.size(); ++i )
		{
			chars[s[i] - 'a']++;
			if( chars[ s[ i ] - 'a' ] > 2 )
			{
				while( s[left] != s[i] )
				{
					chars[ s[ left ] - 'a' ]--;
					left++;
				}

				chars[ s[left] - 'a']--;
				left++;
			}

			ans = max( ans, i - left + 1 );
		}
		return ans;
	}
};

