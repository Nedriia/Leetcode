class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int* p1 = nums1.empty() || m == 0 ? nullptr : &nums1[ 0 ];
        int* p2 = nums2.empty() || n == 0 ? nullptr : &nums2[ 0 ];

		if( p1 == nullptr && p2 != nullptr )
		{
			nums1 = nums2;
			return;
		}

		if( p2 == nullptr )
			return;

		std::vector<int> result;
		while ( p1 != nullptr && p2 != nullptr )
		{
			if( *p1 < *p2 )
			{
				result.push_back( *p1 );
				++p1;
			}
			else if( *p1 > *p2 )
			{
				result.push_back( *p2 );
				++p2;
			}
			else
			{
				result.push_back( *p1 );
				result.push_back( *p2 );
				++p1;
				++p2;
			}

			if( ( p1 - 1 ) == &nums1[ m - 1 ] )
				p1 = nullptr;

			if( ( p2 - 1 ) == &nums2[ n - 1 ] )
				p2 = nullptr;
		}

		while( p1 != nullptr )
		{
			result.push_back( *p1 );
			++p1;
			if( ( p1 - 1 ) == &nums1[ m - 1 ] )
				p1 = nullptr;
		}

		while( p2 != nullptr )
		{
			result.push_back( *p2 );
			++p2;
			if( ( p2 - 1 ) == &nums2[ n - 1 ] )
				p2 = nullptr;
		}

		nums1 = result;
	}
};
