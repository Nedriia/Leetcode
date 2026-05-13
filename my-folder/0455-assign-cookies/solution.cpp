class Solution {
public:
	int findContentChildren( vector<int>& g,vector<int>& s )
	{
		if ( s.empty() )
			return 0;

		sort( g.begin(),g.end());
		sort( s.begin(),s.end());

		int content = 0;
		vector<int>::iterator pa = g.begin();
		vector<int>::iterator pb = s.begin();
		while( pa != g.end() && pb != s.end() )
		{
			if( ( *pb ) >= ( *pa ) )
			{
				++content;
				++pa;
			}
			++pb;
		}

		return content;
	}
};
