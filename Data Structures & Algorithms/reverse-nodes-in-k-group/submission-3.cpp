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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy(0);
        ListNode* t=&dummy;
        ListNode* cur=head;
        int n=0;
        while(cur){
            n++;
            cur=cur->next;
        }
        cur=head;
        for(int i=0;i<n/k;i++){
            stack<ListNode*> stk;
            for(int j=0;j<k;j++){
                stk.push(cur);
                cur=cur->next;
            }
            for(int j=0;j<k;j++){
                t->next=stk.top();
                stk.pop();
                t=t->next;
            }
            t->next=nullptr;
        }
        if(cur){
            t->next=cur;
        }
        return dummy.next;
        
    }
};
