class Solution {
public:
	std::map< int,std::vector< std::pair< int,int > > > move =
	{
		{ 1, { { -1, 0 }, { 1, 0 } } },
		{ 2, { {  0,-1 }, { 0, 1 } } },
		{ 3, { { -1, 0 }, { 0, 1 } } },
		{ 4, { {  0, 1 }, { 1, 0 } } },
		{ 5, { { -1, 0 }, { 0,-1 } } },
		{ 6, { {  0,-1 }, { 1, 0 } } }
	};

	std::map< int,std::vector< std::vector< int > > > mValidNeighbors =
	{
		{ 1, { { 1, 4, 6 }, { 1, 3, 5 } } },
		{ 2, { { 2, 3, 4 }, { 2, 5, 6 } } },
		{ 3, { { 1, 4, 6 }, { 2, 5, 6 } } },
		{ 4, { { 2, 5, 6 }, { 1, 3, 5 } } },
		{ 5, { { 1, 4, 6 }, { 2, 3, 4 } } },
		{ 6, { { 2, 3, 4 }, { 1, 3, 5 } } }
	};

	bool hasValidPath( vector<vector<int>>& grid )
	{
		int iFirstCell = 0;
		std::pair<int,int> iCurrentPosition = { 0, 0 };
		iFirstCell = grid[ iCurrentPosition.second ][ iCurrentPosition.first ];
		//Find wich move we have to do
		//what are the posibilities ?
		while( iCurrentPosition.first != grid[ 0 ].size() - 1 || iCurrentPosition.second != grid.size() - 1 )
		{
			int iCurrentMove = grid[ iCurrentPosition.second ][ iCurrentPosition.first ];
			//std::cout << iCurrentMove << std::endl;

			int iNextMove = -1;
			for( int i = 0; i < 2; ++i )
			{
				int iNewPosX = move[ iCurrentMove ][ i ].first + iCurrentPosition.first;
				int iNewPosY = move[ iCurrentMove ][ i ].second + iCurrentPosition.second;
				if( iNewPosX >= 0 && iNewPosX < grid[ 0 ].size() && iNewPosY >= 0 && iNewPosY < grid.size() )//Check bounds
				{
					std::pair<int,int> iNextPosition = std::pair< int,int >( { iNewPosX, iNewPosY } );
					//Check neighbors
					bool bValid = false;
					iNextMove = grid[ iNextPosition.second ][ iNextPosition.first ];
					if( iNextMove == -1 )
						continue;

					const auto& oGroup = mValidNeighbors[ iCurrentMove ][ i ];
					if( std::find( oGroup.begin(),oGroup.end(),iNextMove ) != oGroup.end() )
					{
						bValid = true;
						grid[ iCurrentPosition.second ][ iCurrentPosition.first ] = -1; //Note cell as visited
						iCurrentPosition = iNextPosition;
						break;//Neighbord valid
					}
					if( bValid )
						break;

					if( bValid == true )
						break;
					else
					{
						if( iFirstCell == 0 )
							return false;
						iCurrentPosition = { 0, 0 };
						grid[ iCurrentPosition.second ][ iCurrentPosition.first ] = iFirstCell;
						iFirstCell = 0;
					}
				}
			}
			if( iNextMove == -1 )
				return false;
		}
		return true;
	}
};
