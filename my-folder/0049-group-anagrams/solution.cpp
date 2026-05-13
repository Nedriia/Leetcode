class Solution {
public:
	vector<vector<string>> groupAnagrams( vector<string>& strs )
	{
		unordered_map<string,vector<int>> check;
		for( int i = 0; i < strs.size(); ++i )
		{
			string str = strs[ i ];
			sort( str.begin(),str.end() );

			if( check.find( str ) != check.end() )
			{
				check[ str ].push_back( i );
			}
			else
				check.insert( { str, {i} } );
		}

		vector<vector<string>> result( check.size() );
		int iIndex = 0;
		for( auto it = check.begin(); it != check.end(); ++it, ++iIndex )
		{
			for( int k = 0; k < it->second.size(); ++k )
				result[ iIndex ].push_back( strs[ it->second[k] ] );
		}
		return result;
	}
};
