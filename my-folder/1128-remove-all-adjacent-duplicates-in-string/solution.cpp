class Solution {
public:
	string removeDuplicates( string s )
	{
		stack<char> ans;
		for ( char c : s )
		{
			if( ans.empty() == false && ans.top() == c )
			{
				ans.pop();
				continue;
			}
			ans.push( c );
		}

		string result;
		result.resize( ans.size() );
		int i = ans.size() -1;
		while( ans.empty() == false )
		{
			result[i] = ans.top();
			ans.pop();
			i--;
		}
		return result;
	}
};
