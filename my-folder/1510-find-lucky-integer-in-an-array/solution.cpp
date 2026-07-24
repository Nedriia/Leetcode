class Solution {
public:
	int findLucky( vector<int>& arr )
	{
		int count[501] {};
		for( int value : arr )
			count[value]++;
		for( int i = 500; i > 0; i-- )
		{
			if( count[i] == i )
				return i;
		}
		return -1;
	}
};
