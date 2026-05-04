class Solution {
public:
	void Transpose( vector<vector<int>>& matrix )
	{
		for( int i = 0; i < matrix.size(); ++i )
		{
			for( int j = 0; j < matrix[ i ].size(); ++j )
			{
				if( i >= j )
					continue;

				int iValue = matrix[ i ][ j ];
				matrix[ i ][ j ] = matrix[ j ][ i ];
				matrix[ j ][ i ] = iValue;
			}
		}
	}
	void Visualize( vector<vector<int>>& matrix )
	{
		for( int i = 0; i < matrix.size(); ++i )
		{
			for( int j = 0; j < matrix[ i ].size(); ++j )
				std::cout << matrix[ i ][ j ];
			std::cout << std::endl;
		}
	}
	void Reverse( vector<vector<int>>& matrix )
	{
		for( int i = 0; i < matrix.size(); ++i )
		{
			int iMed = matrix[ i ].size() / 2;
			for( int j = 0; j < matrix[ i ].size(); ++j )
			{
				if( j >= iMed )
					break;

				int iValue = matrix[ i ][ j ];
				matrix[ i ][ j ] = matrix[ i ][ ( matrix[ i ].size() - 1 ) - j ];
				matrix[ i ][ ( matrix[ i ].size() - 1 ) - j ] = iValue;
			}
		}
	}
	void rotate( vector<vector<int>>& matrix )
	{
		//First transpose the matrix
		Transpose( matrix );
		//Visualize( matrix );
		Reverse( matrix );
		//Visualize( matrix );
	}
};
