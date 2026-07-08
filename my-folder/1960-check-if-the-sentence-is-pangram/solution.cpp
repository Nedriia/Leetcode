class Solution {
public:
	bool checkIfPangram( string sentence )
	{
		uint32_t count = 0;
		for( char c : sentence )
		{
			int index = c - 'a';
			count |= ( 1 << index );
		}
		return count == ( 1 << 26 ) - 1;
	}
};

