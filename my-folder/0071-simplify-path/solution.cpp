class Solution {
public:
	void Check( string& s, deque<string>& machin )
	{
		if( !s.empty() )
		{
			//Check
			char c = '/';
			string search = s.substr( 1,s.size() );
			if( search == "." )
			{
			}
			else if( search == ".." )
			{
				if( machin.empty() == false )
					machin.pop_back();
			}
			else if( all_of( search.begin(),search.end(),[ c ]( char ch ) { return ch == c; } ) )
			{
				s = "/";
			}
			else
				machin.push_back( s );

			s.clear();
		}
	}
	string simplifyPath( string path )
	{
		if( path.empty() )
			return "/";
			
		deque<string> result;
		string current;
		int size = path.size();
		bool bStartCond = false;
		for( int i = 0; i < size; ++i )
		{
 			char a = path[i];
			if( a == '/' )
				Check( current, result );
			current += a;
		}

		Check( current,result );
		string ans;
		while( result.empty() == false )
		{
			string s = result.front();
			for( char c : s )
				ans += c;
			result.pop_front();
		}

		if( ans.empty() )
			return "/";

		return ans;
	}
};
