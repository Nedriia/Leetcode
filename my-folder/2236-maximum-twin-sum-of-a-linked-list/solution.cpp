class Solution {
public:
	ListNode* m_pHead = nullptr;
	ListNode* m_pHeadHalf = nullptr;
	void FindHalf()
	{
		ListNode* pCurrent = m_pHead;
		int n = 0;
		while( pCurrent->next != nullptr )
		{
			pCurrent = pCurrent->next;
			n++;
		}

		m_pHeadHalf = pCurrent;
		RevertLastHalf( pCurrent, n );
	}

	void RevertLastHalf( ListNode* pHead, int iIndex )
	{
		iIndex = ( iIndex + 1 ) / 2;
		ListNode* pPrev = nullptr;

		int i = 0;
		ListNode* pCurrent = m_pHead;
		while( pCurrent != nullptr )
		{
			if( i >= iIndex )
			{
				ListNode* pTemp = pCurrent;
				pCurrent = pCurrent->next;
				if( i == iIndex )
					pTemp->next = nullptr;
				else
					pTemp->next = pPrev;
				pPrev = pTemp;
				m_pHeadHalf = pTemp;
			}
			else
			{
				pPrev = pCurrent;
				pCurrent = pCurrent->next;
			}
			i++;
		}
	}

	int pairSum( ListNode* head )
	{
		m_pHead = head;
		FindHalf();
		ListNode* pCurrent = m_pHead;
		ListNode* pHalf = m_pHeadHalf;
		int iMax = 0;
		while( pHalf != nullptr )
		{
			iMax = max( pCurrent->val + pHalf->val, iMax );
			pCurrent = pCurrent->next;
			pHalf = pHalf->next;
		}
		return iMax;
	}
};

