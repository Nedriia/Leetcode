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

	ListNode* CheckMiddle( ListNode* head )
	{
		ListNode* fast = head;
		while( fast && fast->next )
		{
			fast = fast->next->next;
			head = head->next;
		}
		return RevertLastPart( head );
	} 

	ListNode* RevertLastPart( ListNode* head )
	{
		ListNode* prev = nullptr;
		while( head )
		{
			ListNode* node = head->next;
			head->next = prev;
			prev = head;
			head = node;
		}
		return prev;
	}

	bool isPalindrome( ListNode* head )
	{
		if( head == nullptr )
			return false;

		ListNode* middle = head;
		middle = CheckMiddle( middle );

		while( head && middle )
		{
			if( head->val != middle->val )
				return false;

			head = head->next;
			middle = middle->next;
		}

		return true;
	}
};
