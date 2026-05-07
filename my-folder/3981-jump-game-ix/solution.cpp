class Solution {
public:
	vector<int> maxValue( vector<int>& nums )
	{
		int n = nums.size();
		vector<int> aMax( n ),aMin( n ),ans( n );

		aMax[ 0 ] = nums[ 0 ];
		for( int i = 1; i < nums.size(); ++i )
			aMax[ i ] = max( aMax[ i - 1 ],nums[ i ] );

		aMin[ n - 1 ] = nums[ n - 1 ];
		for( int i = n - 2; i >= 0; --i )
			aMin[ i ] = min( aMin[ i + 1 ],nums[ i ] );

		ans[ n - 1 ] = aMax[ n - 1];
		for( int i = n - 2; i >= 0; --i )
		{
			if( aMax[ i ] > aMin[ i + 1 ] )
				ans[ i ] = ans[ i + 1 ];
			else
				ans[ i ] = aMax[ i ];
		}
		return ans;
	}
};
