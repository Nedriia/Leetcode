class Solution {
public:
	vector<vector<int>> findWinners( vector<vector<int>>& matches )
	{
		map<int,int> count;
		vector<vector<int>> ans { 2 };
		for( int i = 0; i < matches.size(); ++i )
		{
			count[ matches[ i ][ 0 ] ];
			count[ matches[ i ][ 1 ] ]++;
		}
		for( auto it = count.begin(); it != count.end(); it++ )
		{
			if( (*it).second == 0 )
				ans[ 0 ].push_back( ( *it ).first );
			else if( ( *it ).second == 1 )
				ans[ 1 ].push_back( ( *it ).first );
		}
		return ans;
	}
};
