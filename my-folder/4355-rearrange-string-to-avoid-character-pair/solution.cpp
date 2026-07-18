class Solution {
public:
	string rearrangeString( string s,char x,char y )
	{
		unordered_map<char,int> count;
		for( char c : s )
			count[ c ]++;

		string t;
		if( count.find( y ) != count.end() )
		{
			while( count[y] > 0 )
			{
				t += y;
				count[y]--;
			}
		}
		if( count.find( x ) != count.end() )
		{
			while( count[ x ] > 0 )
			{
				t += x;
				count[ x ]--;
			}
		}
		
		for( auto [key,value] : count )
		{
			while( value > 0 )
			{
				t += key;
				value--;
			}
		}
		return t;
	}
};
