class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int result = 0;
        int max = 0;
        for( vector<int>::iterator it = nums.begin(); it != nums.end(); ++it )
        {
            result = ( result + 1 ) * ( *it );
            max = result > max ? result : max;
        }
        return max;
    }
};
