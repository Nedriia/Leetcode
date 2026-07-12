class Solution {
public:
	vector<int> arrayRankTransform( vector<int>& arr )
	{
		unordered_map<int,int> rank;
		vector<int> copy ( arr );
		sort( copy.begin(), copy.end() );

		int index = 1;
		for( int val : copy )
		{
			if( rank.find( val ) == rank.end() )
			{
				rank[ val ] = index;
				++index;
			}
		}
		
		vector<int> ans ( arr.size() );
		for( int i = 0; i < arr.size(); ++i )
			ans[i] = rank[ arr[i]];

		return ans;
	}
};
