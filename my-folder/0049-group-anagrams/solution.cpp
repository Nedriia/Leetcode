class Solution {
public:
	vector<vector<string>> groupAnagrams( vector<string>& strs )
	{
		unordered_map<string,vector<string>> words;
		for( int i = 0; i < strs.size(); ++i )
		{
			string str = strs[ i ];
			sort( str.begin(),str.end() );
			if( words.find( str ) != words.end() )
				words[ str ].push_back( strs[i] );
			else
				words.insert( { str, { strs[ i ] } } );
		}

		vector<vector<string>> ans ( words.size() );
		int index = 0;
		for( auto it = words.begin(); it != words.end(); ++it, ++index )
		{
			for( int k = 0; k < it->second.size(); ++k )
				ans[ index ].push_back( it->second[k] );
		}
		return ans;
	}
};
