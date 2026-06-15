/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
	ListNode* m_pHead = nullptr;
	bool hasCycle( ListNode* head )
	{
        if( head == nullptr || head->next == nullptr )
			return false;

		ListNode* pSlow = head;
		ListNode* pFast = head;

		while( pFast != nullptr && pFast->next != nullptr )
		{
			pFast = pFast->next->next;
			pSlow = pSlow->next;

            if( pFast == pSlow )
				return true;
		}

		return false;
	}
};
