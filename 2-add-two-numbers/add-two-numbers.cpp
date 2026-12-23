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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy= new ListNode(-1);
     ListNode* temp1=l1;
     ListNode* temp2=l2;
     ListNode* t=dummy;
     int c=0;
     while(temp1!=NULL && temp2!=NULL){
        int sum=temp1->val+temp2->val+c;
        int d=sum%10;
        t->next=new ListNode(d);
        t=t->next;
        c=sum/10;
        temp1=temp1->next;
        temp2=temp2->next;
     }
     while(temp1!=NULL){
        int sum=c+temp1->val;
        int d=sum%10;
        t->next=new ListNode(d);
        t=t->next;
        c=sum/10;
        temp1=temp1->next;

     }
      while(temp2!=NULL){
        int sum=c+temp2->val;
       int  d=sum%10;
        t->next=new ListNode(d);
        t=t->next;
        c=sum/10;
        temp2=temp2->next;
     }
     if(c!=0)t->next=new ListNode(c);
     return dummy->next;
    }
};