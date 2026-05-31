class Solution {
public:
	bool asteroidsDestroyed( int mass,vector<int>& asteroids )
	{
		sort( asteroids.begin(), asteroids.end() );
		long long iMass = mass;
		int i = 0;
		while( i < asteroids.size() )
		{
			if( iMass >= asteroids[i] )
				iMass += asteroids[ i ];
			else
				return false;
			++i;
		}

		return true;
	}
};
