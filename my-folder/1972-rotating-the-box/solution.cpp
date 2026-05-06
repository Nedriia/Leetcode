class Solution {
public:
	vector<vector<char>> rotateTheBox( vector<vector<char>>& boxGrid )
	{
		//Move stones
        int iRows = boxGrid.size();
        int iCol = boxGrid[0].size();

        for( int i = 0; i < iRows; ++i )
        {
            int p = 0;
            for( int j = 0; j < iCol; ++j )
            {
                if( boxGrid[ i ][ j ] == '.' )
                {
                    swap( boxGrid[i][j], boxGrid[ i ][ p ] );
                    ++p;
                }
                else if( boxGrid[ i ][ j ] == '*' )
                {
                    p = j + 1;
                }
            }
        }

		//Rotate box
		vector< vector<char> > result( iCol,vector<char>( iRows ) );
		for( int i = 0; i < iRows ; ++i )
		{
			for( int j = 0; j < iCol; ++j )
				result[ j ][ iRows - 1 - i ] = boxGrid[ i ][ j ];
		}
		return result;
	}
};
