class Solution {
public:
	int minimumCardPickup( vector<int>& cards )
	{
		unordered_map< int,int> count;
		int ans = INT32_MAX;
		for( int i = 0; i < cards.size(); ++i )
		{
			if( count.find( cards[i] ) != count.end() )
			{
				ans = min( i - count[ cards[ i ] ] + 1 ,ans );
				count[cards[i]] = i;
			}
			else
				count.insert( {cards[i], i} );
		}
		return ans == INT32_MAX ? -1 : ans;
	}
};
