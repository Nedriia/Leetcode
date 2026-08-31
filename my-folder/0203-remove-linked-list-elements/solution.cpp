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
	ListNode* removeElements( ListNode* head,int val )
	{
		if( head == nullptr )
			return nullptr;

		ListNode* curr = head;
		ListNode* prev = nullptr;
		while( curr )
		{
			ListNode* nextNode = curr->next;
			if( curr->val == val )
			{
				curr->next = nullptr;
				if( prev )
					prev->next = nextNode;
				else
				{
					delete head;
					head = nextNode;
					curr = head;
					continue;
				}
			}
			else
				prev = curr;
			curr = nextNode;
		}
		return head;
	}
};
