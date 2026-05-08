class Solution {
public:
	void SwapResult( int& iValue, int& iValue1, int& iIndex )
	{
		swap( iValue,iValue1 );
		iIndex -= 2;
		if( iIndex < 0 )
			iIndex = 0;
	}
	vector<int> diStringMatch( string s )
	{
		vector<int> result( s.size() + 1 );
		if( s.empty() )
			return result;

		iota( result.begin(), result.end(), 0 );
		for( int i = 0; i < s.size(); )
		{
			if( s[ i ] == 'I' )
			{
				//Increase
				if( result[i] >= result[i + 1] )
					SwapResult( result[i], result[i+1], i );
				else
					++i;
			}
			else
			{
				//Decrease
				if( result[ i ] <= result[ i + 1 ] )
					SwapResult( result[ i ],result[ i + 1 ],i );
				else
					++i;
			}
		}
		return result;
	}
};
