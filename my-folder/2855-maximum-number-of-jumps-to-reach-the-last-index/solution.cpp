class Solution {
public:
	int maximumJumps( vector<int>& nums,int target ) 
	{
		vector<int> jump( nums.size(),INT32_MIN);
		jump[0] = 0;
		for( int i = 0; i < nums.size(); ++i )
		{
			for( int k = i+1; k < nums.size(); ++k )
			{
				int iValue = nums[ k ] - nums[ i ];
				if( abs( iValue ) <= target )
				{
					jump[k] = max( jump[ k ], jump[i] + 1);
				}
			}
		}
		return jump.empty() || jump[ jump.size() - 1 ] <= 0 ? -1 : jump[jump.size() - 1];
	}
};
