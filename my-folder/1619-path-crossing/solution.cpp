typedef struct
{
	template< class T1, class T2>
	size_t operator() (const pair<T1,T2>& p ) const 
	{ 
		return hash<T1>{}( p.first ) ^ hash<T2>{}( p.second ); 
	}
} CustomSet;


class Solution {
public:
	bool isPathCrossing( string path )
	{
		int x = 0, y = 0;
		unordered_set<pair<int,int>, CustomSet> count;
		count.insert( {x,y} );
		for( char c : path )
		{
			switch( c )
			{
				case 'N': y++; break;
				case 'S': y--; break;
				case 'W': x--; break;
				case 'E': x++; break;
			}
			if( count.find( {x,y } ) != count.end() )
				return true;

			count.insert( { x,y } );
		}
		return false;
	}
};

