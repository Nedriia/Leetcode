class Solution {
public:
	bool validateStackSequences( vector<int>& pushed,vector<int>& popped )
	{
		vector<int> stack;
		int k = 0;
		for( int i = 0; i < pushed.size(); ++i )
		{
			stack.push_back( pushed[i] );
			while( stack.empty() == false && k < pushed.size() && popped[ k ] == stack.back()  )
			{
				stack.pop_back();
				++k;
			}
		}
		return k == pushed.size();
	}
};
