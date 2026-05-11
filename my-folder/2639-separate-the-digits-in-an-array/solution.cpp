class Solution {
public:
    vector<int> separateDigits( vector<int>& nums )
    {
        vector<int > result;
        for( int i = 0; i < nums.size(); ++i )
        {
            string sValue = to_string( nums[i] );
            int k = 0;
            while( k != sValue.size() )
            {
                result.push_back( sValue[ k ] - '0');
                ++k;
            }
        }
        return result;
    }
};
