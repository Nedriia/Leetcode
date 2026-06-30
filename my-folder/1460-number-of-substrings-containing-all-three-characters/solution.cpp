class Solution 
{
public:
	int numberOfSubstrings( string s )
	{
		int ans = 0;
		int flag = 0;
		auto head = s.begin();
		auto tail = head;
		while( head != s.end() && tail != s.end() )
		{
			flag |= 1 << ( *tail - 'a' );
			if( flag == 7 )
			{
				ans += s.end() - tail;

				head++;
				tail = head;
				flag = 0;
			}
			else
				tail++;
		}
		return ans;
	}
};
