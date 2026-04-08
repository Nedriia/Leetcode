class Solution {
public:
	int xorAfterQueries( vector<int>& nums,vector<vector<int>>& queries )
	{
        const int MOD = 1e9 + 7;
		for( int i = 0; i < queries.size(); ++i )
		{
			int iIdx = queries[ i ][ 0 ];
			while( iIdx <= queries[ i ][ 1 ] )
			{
				int64_t iTemp = nums[ iIdx ];
				nums[ iIdx ] = ( iTemp * queries[ i ][ 3 ] ) % MOD;
				iIdx += queries[ i ][ 2 ];
			}
		}
		
		int iResult = 0;
		for( int num : nums )
			iResult ^= num;
		return iResult;
	}
};
