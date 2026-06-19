class Solution {
public:
	double findMedianSortedArrays( vector<int>& nums1,vector<int>& nums2 )
	{
		vector<int> merge;
		for( int v : nums1 )
			merge.push_back( v );

		for( int v : nums2 )
			merge.push_back( v );

		sort( merge.begin(), merge.end() );

		double median = 0;
		double size = merge.size();
		if( merge.size() % 2 == 0 )
		{
			return ( merge[ ( size / 2 ) - 1 ] + merge[ size / 2 ] ) / 2.0f;
		}
		else
		{
			median = size / 2;
			return merge[median];
		}

		return 0;
	}
};
