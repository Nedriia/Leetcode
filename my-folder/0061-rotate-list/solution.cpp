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
	ListNode* rotateRight( ListNode* head,int k ) 
	{		
		if( head == nullptr || k == 0 )
			return head;

		int iSize = 1;
		ListNode* pStart = head;
		ListNode* pLast = head;
		while( head->next != nullptr )//Determine size of list
		{
			head = head->next;
			++iSize;
			if( head->next == nullptr )
				pLast = head;
		}
		head = pStart;

		int iIndexToShift = k % iSize;
		if( iIndexToShift == 0 )
			return head;

		int iIndex = 0;
		while( head->next != nullptr )//Go to iIndexToShift
		{
			++iIndex;
			if( iIndex == iSize - iIndexToShift )
			{
				ListNode* pTemp = head->next;
				head->next = nullptr;
				pLast->next = pStart;
				pStart = pTemp;
				head = pStart;
				break;
			}
			head = head->next;
		}
		return head;
	}
};
