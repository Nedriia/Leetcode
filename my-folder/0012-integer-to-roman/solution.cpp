class Solution {
public:
	std::map< int,char > sRomanSymbol =
	{
		{  1,'I' } ,
		{  5,'V' } ,
		{  10,'X' } ,
		{  50,'L' } ,
		{  100,'C' } ,
		{  500,'D' } ,
		{  1000,'M' }
	};

	string intToRoman( int num )
	{
		string result;
		int value;
		for( int i = 1000; i > 0; i /= 10 )
		{
            if( i > num )
	            continue;
			value = num / i;
			num %= i;

			auto it = sRomanSymbol.find( value * i );
			if( it == sRomanSymbol.end() )
			{
				if( value == 4 || value == 9 )
				{
					it = sRomanSymbol.find(i );
					if( it != sRomanSymbol.end() )
						result += it->second;
					it = sRomanSymbol.end();
					it = sRomanSymbol.find( ( value * i ) + i );
					if( it != sRomanSymbol.end() )
						result += it->second;
				}
				else
				{
					value *= i;
					while( value > 0 )
					{
						for( auto rit = sRomanSymbol.rbegin(); rit != sRomanSymbol.rend(); ++rit )
						{
							if( value >= rit->first )
							{
								value -= rit->first;
								result += rit->second;
								break;
							}
						}
					}
				}
			}
			else
			{
				result += it->second;
			}
		}
		return result;
	}
};
