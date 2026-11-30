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
    ListNode* reverseList(ListNode* head) {
        if(head==NULL || head->next==NULL) return head;
        ListNode* back=NULL;
        ListNode* forw=NULL;
        ListNode* curr=head;
        while(curr!=NULL){
            forw=curr->next;
            curr->next=back;
            back=curr;
            curr=forw;
        }
return back;
    }
};