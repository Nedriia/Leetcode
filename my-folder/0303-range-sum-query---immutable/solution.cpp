class NumArray {
public:
	vector<int> prefix { 0 };
	NumArray( vector<int>& nums )
	{
		prefix[0] = nums[0];
		for( int i = 1; i < nums.size(); ++i )
			prefix.push_back( nums[i] + prefix.back() );
	}

	int sumRange( int left,int right )
	{
		if( left == 0 )
			return prefix[right];

		return prefix[ right ] - prefix[left - 1];
	}
};
/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */
