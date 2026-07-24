class Solution {
public:
	string frequencySort( string s )
	{
		unordered_map<char,int> count;
		for( char c : s )
			count[c]++;

		vector<pair<char,int>> freq;
		for( auto [key,value] : count )
			freq.push_back( make_pair( key, value ) );

		sort( begin( freq ),end( freq ),[]( pair<char,int> a,pair<char,int> b ) {
				return a.second > b.second;
			});

		string ans;
		for( auto [key,value] : freq )
			ans.append( value, key );

		return ans;
	}
};
