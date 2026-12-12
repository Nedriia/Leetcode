class Solution {
public:
	unordered_map<int,vector<int>> search;
	vector<bool> seen;
	void dfs( int i )
	{
		for( int k = 0; k < search[ i ].size(); ++k )
		{
			if( seen[search[i][k]] )
				continue;

			seen[ search[ i ][ k ] ] = true;
			dfs( search[ i ][ k ] );
		}
	}

	int findCircleNum( vector<vector<int>>& isConnected )
	{
		int n = isConnected.size();
		seen.resize( n );
		for( int i = 0; i < n; ++i )
		{
			for( int k = i + 1; k < isConnected[ i ].size(); ++k )
			{
				if( isConnected[i][k] )
				{
					search[ i ].push_back( k );
					search[ k ].push_back( i );
				}
			}
		}

		int ans = 0;
		for( int i = 0; i < n; ++i )
		{
			if( seen[i] == false )
			{
				ans++;
				seen[ i ] = true;
				dfs( i );
			}
		}
		return ans;
	}
};
