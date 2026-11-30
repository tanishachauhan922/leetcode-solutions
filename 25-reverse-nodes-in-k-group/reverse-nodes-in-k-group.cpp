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
    private:
     ListNode* reversell(ListNode* head,ListNode* tail){
        ListNode* prev=NULL;
        ListNode* curr=head;
        ListNode* forward=head;
        while(curr!=tail){
            forward=curr->next;
            curr->next=prev;
            prev=curr;
            curr=forward;
        }
        return prev;
    }
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head==NULL || head->next ==NULL || k==1) return head;
       // int cnt==0;
        ListNode* curr=head;
        ListNode* newhead=head;
        ListNode* prev=new ListNode(-1);
        while(curr!=NULL){
            int cnt=0;
            ListNode* temphead=curr;
            ListNode* tempcurr=curr;
            while(cnt<k-1 && tempcurr->next!=NULL){
                tempcurr=tempcurr->next;
                cnt++;
            }
            ListNode* temptail=NULL;
            if(tempcurr!=NULL)temptail=tempcurr->next;
            ListNode* toconnect=NULL;
            if(tempcurr!=NULL){
                toconnect=tempcurr->next;
            }
            if(cnt==k-1){
                ListNode* newtemphead= reversell(temphead,temptail);
                if(newhead==head)newhead=newtemphead;
                prev->next=newtemphead;
                ListNode* forw=newtemphead;
                while(forw->next!=NULL)forw=forw->next;
                prev=forw;
                forw->next=toconnect;
                curr=toconnect;
            }
            else break;
        }

           return newhead;
    }
};