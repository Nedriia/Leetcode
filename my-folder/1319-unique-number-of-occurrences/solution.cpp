class Solution {
public:
	bool uniqueOccurrences( vector<int>& arr )
	{
		unordered_map<int,int> count;
		for( int i = 0; i < arr.size(); ++i )
			count[arr[i]]++;

		set<int> seen;
		for( auto p : count )
		{
			if( seen.find( p.second ) != seen.end() )
				return false;
			seen.insert( p.second );
		}
		return true;
	}
};
