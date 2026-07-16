class Solution {
public:
	int equalPairs( vector<vector<int>>& grid )
	{
		int ans = 0, n = grid.size();
		map<vector<int>,int> count;
		int i = 0;
		for( const auto& row : grid )
			count[row]++;

		for( int i = 0; i < n; ++i )
		{
			vector<int> vec( grid[i].size() );
			for( int j = 0; j < n; ++j )
				vec[j] = grid[j][i];
			
			ans += count[vec];
		}
		return ans;
	}
};
