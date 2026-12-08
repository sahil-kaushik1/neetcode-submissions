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
        int t=0;
        ListNode* cur=head;
        while(cur!=nullptr){
            t++;
            cur=cur->next;
        }
        if(t==n)return head->next;
        int x=0;
        cur=head;
        while(x!=t-n-1){
            cur=cur->next;
            x++;
        }
        cur->next=cur->next->next;
        return head;
    }
};
