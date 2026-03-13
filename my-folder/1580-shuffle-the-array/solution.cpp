class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        std::vector<int> result;
        result.reserve( 2*n );
        for( int i = 0; i < n; ++i )
        {
            result.push_back( nums[i]);
            result.push_back( nums[i + n]);
        }
        return result;
    }
};
