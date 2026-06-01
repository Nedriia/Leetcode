class Solution {
public:
	int minimumCost( vector<int>& cost )
	{
		sort( cost.begin(),cost.end() );
		int costMin = 0;
		for( int i = cost.size() - 1; i >= 0; i -= 3)
		{
			if( ( i - 1 ) >= 0 )
				costMin += cost[ i ] + cost[ i - 1 ];
			else
				costMin += cost[i];
		}

		return costMin;
	}
};
