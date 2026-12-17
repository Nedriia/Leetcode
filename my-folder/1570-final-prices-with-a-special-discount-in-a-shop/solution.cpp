class Solution {
public:
	vector<int> finalPrices( vector<int>& prices )
	{
		vector<int> values;
		for( int i = 0; i < prices.size(); ++i )
		{
			while( !values.empty() && prices[values.back()] >= prices[i] )
			{
				int idx = values.back();
				prices[ idx ] -= prices[i];
				values.pop_back();
			}
			values.push_back( i );
		}
		return prices;
	}
};
