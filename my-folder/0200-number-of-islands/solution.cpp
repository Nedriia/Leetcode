class Solution {
public:
	vector<vector<char>> grid;
	vector<vector<bool>> seen;
	vector<vector<int>> directions = { { 0, 1 },{ 1, 0 },{ 0, -1 },{ -1, 0 } };

	void dfs( int row, int col )
	{
		for( vector<int>& direction : directions )
		{
			int rowN = row + direction[0];
			int colN = col + direction[1];
			if(  0 <= rowN && rowN < grid.size() && 0 <= colN && colN < grid[0].size() && grid[ rowN ][ colN ] == '1' && !seen[ rowN ][ colN ] )
			{
				seen[ rowN ][ colN ] = true;
				dfs( rowN, colN );
			}
		}
	}
	int numIslands( vector<vector<char>>& grid )
	{
		this->grid = grid;
		int ans = 0;
		int m = grid.size();
		int n = grid[ 0 ].size();
		seen = vector( m,vector<bool>( n,false ) );

		for( int i = 0; i < m; ++i )
		{
			for( int k = 0; k < n; ++k )
			{
				if( grid[ i ][ k ] == '1' && seen[i][k] == false )
				{
					++ans;
					seen[i][k] = true;
					dfs( i,k );
				}
			}
		}

		return ans;
	}
};
