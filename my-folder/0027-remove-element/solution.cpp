class Solution {
public:
	int removeElement( vector<int>& nums,int val )
	{
		int ans = 0;
		auto pHead = nums.begin();
		auto pTail = pHead;
		while( pTail != nums.end() )
		{
			if( *pTail != val )
			{
				iter_swap( pTail, pHead );
				++pHead;
				pTail = pHead;
				++ans;
			}
			else
			{
				++pTail;
			}
		}
		return ans;
	}
};
