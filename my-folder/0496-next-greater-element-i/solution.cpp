class Solution {
public:
	vector<int> nextGreaterElement( vector<int>& nums1,vector<int>& nums2 )
	{
		vector<int> ans( nums1.size(),-1 );
		unordered_map<int,int> search;
		for( int i = 0; i < nums2.size(); ++i )
			search[nums2[i]] = i;

		for( int i = 0; i < nums1.size(); ++i )
		{
			for( int k = search[ nums1[ i ] ] + 1; k < search.size(); ++k )
			{
				if( nums1[ i ] < nums2[ k ] )
				{
					ans[ i ] = nums2[ k ];
					break;
				}
			}
		}
		return ans;
	}
};
