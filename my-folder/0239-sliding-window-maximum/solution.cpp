class Solution {
public:
	vector<int> maxSlidingWindow( vector<int>& nums,int k )
	{
		deque<int> values;
		vector<int> ans;

		for( int i = 0; i < nums.size(); ++i )
		{
			while( !values.empty() && nums[ values.back() ] < nums[i] )
				values.pop_back();

            if( !values.empty() && values.front() <= i - k )
				values.pop_front();

			values.push_back( i );

			if( i >= k - 1 )
				ans.push_back( nums[values.front() ] );
		}

		return ans;
	}
};
