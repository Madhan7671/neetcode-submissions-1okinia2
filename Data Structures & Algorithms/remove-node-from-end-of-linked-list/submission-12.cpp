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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int len=0;
        ListNode* curr=head;
        while(curr)
        {
            curr=curr->next;
            len++;
        }
        int x=len-n;
        ListNode* dummy=new ListNode(0,head);
        ListNode* ans=dummy;
        int i=0;
        while(ans->next && i<x)
        {
            ans=ans->next;
            i++;
        }
        ans->next=ans->next->next;
        return dummy->next;
    }
};
