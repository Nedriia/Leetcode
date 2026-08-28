class Solution {
public:
	ListNode* FindMiddle( ListNode* head )
	{
		ListNode* middle = head;
		ListNode* fast = head;
		while( fast != nullptr )
		{
			middle = middle->next;
			fast = fast->next->next;
		}
		return ReverseMiddle( middle );
	}

	ListNode* ReverseMiddle( ListNode* middleNode )
	{
		ListNode* prev = nullptr;
		ListNode* current = middleNode;
		while( current != nullptr )
		{
			ListNode* node = current->next;
			current->next = prev;
			prev = current;
			current = node;
		}
		return prev;
	}

	int pairSum( ListNode* head )
	{
		//check middle of list
		ListNode* middle = FindMiddle( head );
		//fast slow search max
		ListNode* fast = middle;
		ListNode* slow = head;
		int ans = INT32_MIN;
		while( fast != nullptr )
		{
			ans = max( ans, fast->val + slow->val );
			fast = fast->next;
			slow = slow->next;
		}
		return ans;
	}
};
