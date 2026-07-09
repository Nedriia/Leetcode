class Solution {
public:
	bool areOccurrencesEqual( string s )
	{
		int count[26] { 0 };
		for( char c : s )
			count[ c - 'a']++;

		int sum = 0;
		for( int val : count )
		{
			if( val != 0 )
			{
				if( sum == 0 )
				{
					sum = val;
					continue;
				}
				if( sum != val )
					return false;
			}
		}
		return true;
	}
};
