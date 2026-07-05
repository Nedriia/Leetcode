class Solution {
public:
	string reverseOnlyLetters( string s )
	{
		int right = s.size() - 1;
		int left = 0;
		while( left <= right )
		{
			if( !isalpha( s[left]) )
				++left;
			else if( !isalpha( s[ right ] ) )
				--right;
			else
			{
				swap( s[ right ],s[ left ] );
				--right;
				++left;
			}
		}
		return s;
	}
};
