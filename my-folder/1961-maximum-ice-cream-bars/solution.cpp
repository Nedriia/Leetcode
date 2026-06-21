class Solution {
public:
	int maxIceCream( vector<int>& costs,int coins )
	{
		vector<int> cnt( *( max_element( costs.begin(),costs.end() ) ) + 1, 0 );
		for( int c : costs )
			cnt[c]++;

		int total = 0;
		for( int k = 0; k < cnt.size(); ++k )
		{
			for( int i = cnt[k]; i > 0; i-- )
			{
				if( coins - k < 0 )
					break;
				coins -= k;
				total ++;
			}
		}
		return total;
	}
};
