class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> sortNums = nums;
		sort ( sortNums.begin(),sortNums.end() );

		vector<int> result;
		for( int i = 0; i < sortNums.size(); ++i )
			result.push_back( lower_bound( sortNums.begin(),sortNums.end(),nums[i] ) - sortNums.begin() );
		return result;
    }
};
