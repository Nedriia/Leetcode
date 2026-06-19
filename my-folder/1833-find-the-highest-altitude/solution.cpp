class Solution {
public:
	int largestAltitude( vector<int>& gain )
	{
		int alt = 0, altMax = 0;
		for( int i = 0; i < gain.size(); ++i )
		{
			alt += gain[i];
			altMax = max( alt, altMax );
		}
		return altMax;
	}
};
