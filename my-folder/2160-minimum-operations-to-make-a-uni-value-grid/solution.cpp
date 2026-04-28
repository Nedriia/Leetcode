class Solution {
public:
	int minOperations( vector<vector<int>>& grid,int x )
	{
		//Sort grid
		std::vector<int> flatten;
		for( const auto& it : grid )
			flatten.insert( flatten.begin(),it.begin(),it.end() );
		
		int Length = flatten.size();
		std::nth_element( flatten.begin(),flatten.begin() + Length / 2,flatten.end());

		int iMedian = *( flatten.begin() + Length / 2 );

		int iResult = 0;
		for( int i = 0; i < flatten.size(); ++i )
		{
			if( ( flatten[i] % x ) != iMedian % x ) return -1;

			iResult += abs( iMedian - flatten[ i ] ) / x;
		}
		return iResult;
	}
};
