class Solution {
public:
	bool checkInclusion( string s1,string s2 )
	{
		int count[26] {0};
		int count2[26] {0};
		int left = 0;
		for( int i = 0; i < s1.size(); ++i )
			count[s1[i] - 'a']++;

		for( int i = 0; i < s2.size(); ++i )
		{
			count2[ s2[ i ] - 'a' ]++;

			while( count2[ s2[ i ] - 'a' ] > count[ s2[ i ] - 'a' ] )
			{
				count2[ s2[ left ] - 'a' ]--;
				left++;
			}

			bool result = true;
			for( int i = 0; i < s1.size(); ++i )
			{
				if( count[ s1[i]-'a' ] != count2[ s1[ i ] - 'a' ] )
				{
					result = false;
					break;
				}
			}

			if( result )
				return true;
		}
		return false;
	}
};
