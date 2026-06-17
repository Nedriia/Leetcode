class Solution {
public:
	ListNode* addTwoNumbers( ListNode* l1,ListNode* l2 )
	{
		ListNode* phead1 = l1;
		ListNode* phead2 = l2;

		int carry = 0;
		while( phead1 != phead2 )
		{
			int sum = 0;
			if( phead1 )
				sum += phead1->val;

			if( phead2 )
				sum += phead2->val;

			if ( carry != 0 )
				sum += carry;

			if( sum > 9 )
				carry = sum / 10;
			else
				carry = 0;

			if( phead1 && phead1->next )
				phead1->val = ( sum % 10 );
			else
			{
				if( phead1 )
					phead1->val = ( sum % 10 );

				ListNode* pNode = new ListNode();
				if( phead2 && phead2->next )
				{
					pNode->val = 0;
					phead1->next = pNode;
				}
				else
				{
					if( carry != 0 )
					{
						pNode->val = carry;
						phead1->next = pNode;
					}
					break;
				}
			}

			if( phead1 != nullptr )
				phead1 = phead1->next;

			if( phead2 != nullptr )
				phead2 = phead2->next;
		}

		return l1;
	}
};
