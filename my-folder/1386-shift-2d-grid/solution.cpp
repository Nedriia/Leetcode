class Solution {
public:
	vector<vector<int>> shiftGrid( vector<vector<int>>& grid,int k )
	{
		if( k == 0 )
			return grid;

		int m = grid.size();
		int n = grid[0].size();

		vector<vector<int>> ans = grid;
		for( int i = 0; i < m; ++i )
		{
			for( int j = 0; j < n; ++j )
			{
				int shift = j + k;
				int col = shift % n;

				int row = ( i + ( shift / n ) ) % m;
				ans[row][col] = grid[i][j];
			}
		}
		return ans;
	}
};
