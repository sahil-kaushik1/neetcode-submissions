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
        vector<ListNode*> v;
        int n=0;
        ListNode* cur=head;
        while(cur){
            v.push_back(cur);
            cur=cur->next;n++;
        }
        int left = 0;
        int right = n - 1;

        for (int i = 0; i < n-1; i++) {
            if (i % 2 == 0) {
                v[left]->next = v[right];
                left++;
            }
            else {
                v[right]->next = v[left];
                right--;
            }
        }

        v[left]->next = nullptr;
        
    }
};
