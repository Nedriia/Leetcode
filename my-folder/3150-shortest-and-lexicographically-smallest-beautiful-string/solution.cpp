class Solution 
{
public:
	string shortestBeautifulSubstring( string s,int k ) 
	{
		string ans = "";
		int size = INT32_MAX;
		for( int left = 0; left < s.size(); ++left )
		{
			int freq = 0;
			int right = left;
			while( right < s.size() && freq < k )
			{
				if( s[ right ] == '1' )
					freq++;
				++right;
			}
			if( freq >= k )
			{
				string sSub = s.substr( left,right - left );
				if( sSub.size() < size )
					ans = sSub;
				else if( sSub.size() == size )
				{
					for( int i = 0; i < sSub.size(); ++i )
					{
						if( ans[i] > sSub[i] )
						{
							ans = sSub;
							break;
						}
						else if( ans[i] < sSub[i] )
							break;
					}
				}
				size = ans.size();
			}
			else 
				break;
		}
		return ans;
	}
};
