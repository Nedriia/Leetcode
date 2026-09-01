class Solution {
public:
	bool isValid( string s )
	{
		stack<char> search;
		char bottom;
		for( char c : s )
		{
			if( search.empty() == false && 
			  ( c == ')' && search.top() == '(' ||
				c == ']' && search.top() == '[' ||
				c == '}' && search.top() == '{' ) )
			{
				search.pop();
				continue;
			}
			search.push( c );
		}
		return search.size() == 0;
	}
};
