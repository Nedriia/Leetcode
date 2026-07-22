class Solution 
{
public:
	int numJewelsInStones( string jewels,string stones ) 
	{
		int count[64] {};
		for( char c : stones )
			count[c -  'A']++;

		int ans = 0;
		for( char c : jewels )
			ans += count[c -'A'];

		return ans;
	}
};
