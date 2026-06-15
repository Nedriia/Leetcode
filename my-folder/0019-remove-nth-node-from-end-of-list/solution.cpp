/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
	ListNode* removeNthFromEnd( ListNode* head,int n )
	{
		ListNode* pFast = head;
		ListNode* pSlow = head;
		for( int i = 0; i < n; ++i )
			pFast = pFast->next;

		if( pFast == nullptr )
			return head->next;

		while( pFast->next != nullptr )
		{
			pFast = pFast->next;
			pSlow = pSlow->next;
		}

		pSlow->next = pSlow->next->next;
		return head;
	}
};
