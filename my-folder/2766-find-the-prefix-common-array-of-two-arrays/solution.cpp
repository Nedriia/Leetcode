class Solution {
public:
	vector<int> findThePrefixCommonArray( vector<int>& A,vector<int>& B )
	{
		//Bitmask possible because n <= 50
		int n = A.size();

		uint64_t maskA = 0;
		uint64_t maskB = 0;

		vector<int> result( n );
		for( int i = 0; i < n; ++i )
		{
			maskA |= 1ULL << A[i];
			maskB |= 1ULL << B[i];

			result[i] = __builtin_popcountll( maskA & maskB );
		}

		return result;
	}
};
