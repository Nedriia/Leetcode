class Solution {
public:
	std::map< char, int > sRomanSymbol =
	{ 
		{ 'I', 1 } , 
		{ 'V', 5 } , 
		{ 'X', 10 } , 
		{ 'L', 50 } , 
		{ 'C', 100 } , 
		{ 'D', 500 } , 
		{ 'M', 1000 } 
	};

	int romanToInt( string s )
	{
		int iResult = 0;
		for( int i = s.size() - 1; i >= 0; --i )
		{
			if( sRomanSymbol[ s[ i ] ] < sRomanSymbol[ s[ i + 1 ] ] )
				iResult -= sRomanSymbol[ s[ i ] ];
			else
				iResult += sRomanSymbol[ s[ i ] ];
		}
		return iResult;
	}
};
