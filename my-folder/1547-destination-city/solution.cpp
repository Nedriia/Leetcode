class Solution {
public:
	string destCity( vector<vector<string>>& paths )
	{
		unordered_set<string> count;
		for( auto &p : paths )
			count.insert( p[0] );
		
		for( auto &p : paths )
		{
			if( count.find( p[1] ) == count.end() )
				return p[ 1 ];
		}
		return "";
	}
};
