class Solution {
public:
	vector<vector<int>> generate( int numRows )
	{
		vector<vector<int>> result( numRows );
		if( numRows == 0 )
			return result;

		int iLayer = 1;
		result[ 0 ].assign( iLayer,1 );
		for( int i = 0; i < numRows - 1; ++i )
		{
			++iLayer;
			result[ i + 1 ].assign( iLayer,1 );
			if( i == 0 )
				continue;
			for( int k = 0; k < i; ++k )
			{
				result[ iLayer - 1 ][ k + 1 ] = result[i][k] + result[i][k + 1];
			}
		}
		return result;
	}
};
