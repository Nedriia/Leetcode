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
	ListNode* reverseBetween( ListNode* head,int left,int right )
	{
		if( head == nullptr || head->next == nullptr || ( right - left ) == 0 )
			return head;

		ListNode* fast = head;
		ListNode* slow = head;

		for( int i = 0; i < ( right - left ) + 1; ++i )
		{
			if( fast )
				fast = fast->next;
		}

		int index = 1;
		ListNode* prev = nullptr;
		while( slow && fast && index < left )
		{
			prev = slow;

			slow = slow->next;
			fast = fast->next;

			++index;
		}

		//Reverse
		ListNode* pHead = prev;
		prev = nullptr;
		while( slow && slow != fast )
		{
			ListNode* node = slow->next;
			if( prev )
				slow->next = prev;
			else
			{
				slow->next = fast;
			}
			prev = slow;
			slow = node;
		}

		if( pHead )
			pHead->next = prev;
		else
			head = prev;

		return head;
	}
};
