class Solution {
public:
	vector<int> dailyTemperatures( vector<int>& temperatures )
	{
		stack<int> stack;
		vector<int> ans;
		ans.resize( temperatures.size() );

		for( int i = 0; i < temperatures.size(); ++i )
		{
			while( !stack.empty() && temperatures[ i ] > temperatures[ stack.top() ] )
			{
				int k = stack.top();
				ans[ k ] = i - k;
				stack.pop();
			}
			stack.push( i );
		}

		return ans;
	}
};
