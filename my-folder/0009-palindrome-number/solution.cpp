class Solution {
public:
	bool isPalindrome( int x ) 
	{
		if( x < 0 )
            return false;

        uint64_t iNumber = 0;
        int iNum = x;

        while( iNum != 0 )
        {
            iNumber = iNumber * 10 + iNum % 10;
            iNum /= 10;
        }

        return( iNumber == x );
	}
};
