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
	ListNode* reverseList( ListNode* head )
	{
		ListNode* prev = nullptr;
		ListNode* pCurr = head;
		while( pCurr )
		{
			ListNode* nextNode = pCurr->next;
			pCurr->next = prev;
			prev = pCurr;
			pCurr = nextNode;
		}
		return prev;
	}
};
