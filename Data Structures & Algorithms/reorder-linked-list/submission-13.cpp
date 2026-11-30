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
    void reorderList(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast && fast->next)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* curr=slow->next;
        slow->next=nullptr;
        ListNode* prev=nullptr;
        while(curr)
        {
            ListNode* ne=curr->next;
            curr->next=prev;
            prev=curr;
            curr=ne;
        }
        ListNode* ans=head;
        while(prev)
        {
            ListNode* ansnext=ans->next;
            ListNode* prevnext=prev->next;
            ans->next=prev;
            prev->next=ansnext;
            ans=ansnext;
            prev=prevnext;
        }
    }
};
