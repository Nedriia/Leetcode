class Solution {
public:
	ListNode* mergeTwoLists( ListNode* list1,ListNode* list2 )
	{
		ListNode* pNode = nullptr;
		ListNode* pCurr = nullptr;
		ListNode* pHead = list1;
		ListNode* pHead2 = list2;

		while( pHead != nullptr || pHead2 != nullptr )
		{
			if ( pHead && ( pHead2 == nullptr || pHead->val <= pHead2->val ) )
			{
				if( pNode == nullptr )
				{
					pCurr = new ListNode( pHead->val );
					pNode = pCurr;
				}
				else
					pCurr->next = new ListNode( pHead->val );
				pHead = pHead->next;

				if( pNode && pNode->next )
					pCurr = pCurr->next;
			}

			if( pHead2 && ( pHead == nullptr || pHead2->val <= pHead->val ) )
			{
				if( pNode == nullptr )
				{
					pCurr = new ListNode( pHead2->val );
					pNode = pCurr;
				}
				else
					pCurr->next = new ListNode( pHead2->val );
				pHead2 = pHead2->next;

				if( pNode && pNode->next )
					pCurr = pCurr->next;
			}
		}

		return pNode;
	}
};
