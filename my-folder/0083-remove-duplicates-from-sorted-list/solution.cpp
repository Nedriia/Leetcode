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
	ListNode* deleteDuplicates( ListNode* head )
	{
		if( head == nullptr )
			return head;

		ListNode* pCurrent = head;
		while( pCurrent && pCurrent->next )
		{
			if( pCurrent->val == pCurrent->next->val )
				pCurrent->next = pCurrent->next->next;
			else
				pCurrent = pCurrent->next;
		}
		return head;
	}
};
