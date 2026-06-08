class Solution {
public:
	vector<int> pivotArray( vector<int>& nums,int pivot )
	{
		vector<int> left;
		vector<int>right;
		vector<int>apivot;

		for( int i = 0; i < nums.size(); ++i )
		{
			if( nums[i] == pivot )
				apivot.push_back( pivot );
			else if( nums[i] < pivot  )
				left.push_back( nums[i]);
			else
				right.push_back( nums[i]);
		}
		left.insert( left.end(),apivot.begin(),apivot.end() );
		left.insert( left.end(),right.begin(),right.end() );
		return left;
	}
};
