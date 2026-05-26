class Solution {
public:
	int numberOfSpecialChars( string word )
	{
		int32_t upper = 0;
		int32_t lower = 0;

		for( char c : word )
		{
			if( c <= 'Z' )
				upper |= 1 << c - 'A';
			else
				lower |= 1 << c - 'a';
		}

		int count = 0;
		for( int i = 0; i < 26; ++i )
		{
			auto check = 1 << i;
			if( ( upper & check ) && ( lower & check ) ) count++;
		}
		return count;
	}
};
