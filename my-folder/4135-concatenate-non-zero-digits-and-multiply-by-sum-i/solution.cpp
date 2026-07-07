class Solution {
public:
	long long sumAndMultiply( int n )
	{
		long long ans = 0,val = 0;
		for( char c : to_string( n ) )
		{
			if( c != '0' )
				ans = ans * 10 + c - '0', val += c - '0';
		}
		return ans * val;
	}
};
