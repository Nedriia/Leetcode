class Solution {
public:
	int maxVowels( string s,int k )
	{
		auto isVowel = []( char c ) {
			return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
			};

		int right = 0,count = 0,left = 0,ans = 0;
		for( right = 0; right < k; ++right )
			count += isVowel( s[right] );
            
		ans = count;
		for( int i = k; i < s.size(); ++i )
		{
			count += isVowel( s[ i ] );
			count -= isVowel( s[ i-k ] );

			ans = max( ans, count );
			if( ans == k ) return k;
		}
		return ans;
	}
};
