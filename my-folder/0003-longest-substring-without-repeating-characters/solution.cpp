class Solution {
public:
	int lengthOfLongestSubstring( string s )
	{
		vector<int> charseen( 256, -1 );

		int maxLength = 0;
		int left = 0;
		for( int right = 0; right < s.size(); ++right )
		{
			char c = s[right];

			if( charseen[c] >= left )
				left = charseen[c] + 1;

			charseen[c] = right;

			maxLength = max( ( right + 1 ) - left, maxLength );
		}
		return maxLength;
	}
};
