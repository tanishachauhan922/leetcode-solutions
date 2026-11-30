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
    struct greater{
        bool operator()(ListNode*a,ListNode* b){
            return a->val > b->val;
        }
    };
    
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n=lists.size();
        priority_queue<ListNode*,vector<ListNode*>,greater>pq;
        for(int i=0;i<n;i++){
            if(lists[i]!=NULL)pq.push(lists[i]);
        }
        ListNode* head=new ListNode(-1);
        ListNode* tail=head;
        while(!pq.empty()){
            auto node=pq.top();
            pq.pop();
             tail->next=node;
             tail=tail->next;
             if(node->next!=NULL){
                pq.push(node->next);
             }

        }
        return head->next;
    }
};