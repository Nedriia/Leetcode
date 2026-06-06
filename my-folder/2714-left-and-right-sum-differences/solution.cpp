class Solution {
public:
	vector<int> leftRightDifference( vector<int>& nums )
	{
		vector<int> leftSum;
		vector<int> RightSum;

		int iTotalSum = 0;
		for( int i = 0; i < nums.size(); ++i )
		{
			if( ( i - 1 ) < 0 )
				leftSum.push_back( 0 );
			else
			{
				iTotalSum += nums[ i - 1 ];
				leftSum.push_back( iTotalSum );
			}
		}
		iTotalSum += nums[ nums.size() - 1 ];
		for( int i = 0; i < nums.size(); ++i )
		{
			iTotalSum -= nums[ i ];
			RightSum.push_back( iTotalSum );
		}

		vector<int> ans( nums.size());
		for( int i = 0; i < nums.size(); ++i )
		{
			ans[i] = abs(leftSum[i] - RightSum[i] );
		}

		return ans;
	}
};
