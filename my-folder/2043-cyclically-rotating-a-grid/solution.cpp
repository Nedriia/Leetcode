class Solution {
public:
	vector<vector<int>> rotateGrid( vector<vector<int>>& grid,int k )
	{
		//add current layer grid as clockwise order
		int iSizeLine = grid.size();
		int iColSize = grid[0].size();
		vector<int> val, row, col;
		int iTotalLayer = min( iSizeLine / 2,iColSize / 2 );

		for ( int iLayer = 0; iLayer < iTotalLayer; ++iLayer )
		{
			for( int j = iLayer; j < iSizeLine - 1 - iLayer; ++j )//left
			{
				val.push_back( grid[ j ][ iLayer ] );
				row.push_back( j );
				col.push_back( iLayer );
			}
			for( int j = iLayer; j < grid[ 0 ].size() - 1 - iLayer; ++j )//down
			{
				val.push_back( grid[ grid.size() - 1 - iLayer ][ j ] );
				row.push_back( grid.size() - 1 - iLayer );
				col.push_back( j );
			}
			for( int j = iSizeLine - 1 - iLayer; j > iLayer; --j )//right
			{
				val.push_back( grid[ j ][ grid[j].size() - 1 - iLayer]);
				row.push_back( j );
				col.push_back( grid[ j ].size() - 1 - iLayer );
			}
			for( int j = grid[0].size() - 1 - iLayer; j > iLayer; --j )//up
			{
				row.push_back( iLayer );
				col.push_back( j );
				val.push_back( grid[ iLayer ][ j ] );
			}

			int iTotal = val.size();
			int kk = k % iTotal;
			for( int i = 0; i < iTotal; ++i )
			{
				int iIndex = ( ( i + iTotal ) - kk ) % iTotal;
				grid[ row[ i ] ][ col[ i ] ] = val[ iIndex ];
			}
			row.clear();
			col.clear();
			val.clear();
		}
		return grid;
	}
};
