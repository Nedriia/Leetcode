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
	ListNode* swapPairs( ListNode* head )
	{
		if( head == nullptr || head->next == nullptr )
			return head;

		ListNode* pDummy = head->next;
		ListNode* prev = nullptr;
		while( head != nullptr && head->next != nullptr )
		{
			if( prev )
				prev->next = head->next;

			prev = head;

			ListNode* node = head->next->next;
			head->next->next = head;
			head->next = node;

			head = node;
		}
		return pDummy;
	}
};

