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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head==nullptr)
        {
            return nullptr;
        }
        ListNode* dummy=new ListNode(0,head);
        ListNode* temp=dummy;
        for(int i=1;i<left;i++)
        {
            temp=temp->next;
        }
        ListNode* curr=temp->next;
        for(int i=0;i<right-left;i++)
        {
            ListNode* temp1=curr->next;
            curr->next=temp1->next;
            temp1->next=temp->next;
            temp->next=temp1;
        }
        return(dummy->next);
    }
};