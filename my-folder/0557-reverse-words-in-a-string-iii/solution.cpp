class Solution {
public:
	string reverseWords( string s )
	{
		int right = 0, left = 0;
		for( right; right <= s.size(); ++right )
		{
			if( right != s.size() && isspace( s[ right ] ) == false )
				continue;
			else
			{
				reverse( s.begin() + left, s.begin() + right );
				left = right + 1;
			}
		}
		return s;
	}
};
