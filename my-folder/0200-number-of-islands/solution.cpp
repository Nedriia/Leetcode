class Solution {
public:
	map<pair<int,int>,vector<pair<int,int>>> nodes;
	set<pair<int,int>> seen;

	void dfs( pair<int,int> coords )
	{
		seen.insert( coords );
		auto it = nodes.find( coords );
		if( it != nodes.end() )
		{
			for( auto node : it->second )
			{
				if( seen.find( node ) == seen.end() )
					dfs( node );
			}
		}
	}
	int numIslands( vector<vector<char>>& grid )
	{
		int m = grid.size();
		for( int i = 0; i < m; ++i )
		{
			int n = grid[i].size();
			for( int k = 0; k < n; ++k )
			{
				if( k + 1 < n && grid[i][k + 1] == '1' )
					nodes[{i,k}].push_back({i,k + 1});
				if( i + 1 < m && grid[i+1][k] == '1' )
					nodes[{i,k}].push_back( { i+1,k } );
				if( i - 1 >=0 && grid[ i - 1 ][ k ] == '1' )
					nodes[ {i,k} ].push_back( { i - 1,k } );
				if( k - 1 >= 0 && grid[ i ][ k - 1 ] == '1' )
					nodes[ {i,k} ].push_back( { i,k - 1 } );
			}
		}

		int ans = 0;
		for( int i = 0; i < m; ++i )
		{
			int n = grid[ i ].size();
			for( int k = 0; k < n; ++k )
			{
				if( seen.count({i,k} ) ) continue;
				if( grid[i][k] == '0' ) continue;
				++ans;
				dfs( {i,k } );
			}
		}
		return ans;
	}
};
