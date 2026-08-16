class Solution {
public:
	string customSortString( string order,string s )
	{
		unordered_map<char,int> count;
		for( char c : s )
			count[c]++;

		string ans;
		for( char c : order )
		{
			if( count.find( c ) != count.end() )
			{
				ans.append( count[ c ], c );
				count[c] = 0;
			}
		}

		for( auto [key,value] : count )
		{
			if( value != 0 )
				ans.append( value, key );
		}
		return ans;
	}
};
