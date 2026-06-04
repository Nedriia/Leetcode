class Solution {
public:
	int totalWaviness( int num1,int num2 )
	{
		int iWaviness = 0;
		for( int value = num1; value <= num2; ++value )
		{
			if( value < 100 )
				continue;
			string sNum = to_string( value );

			for( int k = 1; k < sNum.size() - 1; ++k )
				iWaviness += ( sNum[k] > sNum[k-1] && sNum[k] > sNum[k+1] || sNum[ k ] < sNum[ k - 1 ] && sNum[ k ] < sNum[ k + 1 ] );
		}
		return iWaviness;
	}
};
