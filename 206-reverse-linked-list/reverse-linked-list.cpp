class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* next=NULL;
        ListNode* prev=NULL;
        ListNode*curr=head;
        while(curr){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }
};