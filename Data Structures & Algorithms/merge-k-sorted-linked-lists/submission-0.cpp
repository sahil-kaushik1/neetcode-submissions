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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        map<int,vector<ListNode*>>mp;
        for(int i=0;i<lists.size();i++){
            ListNode* temp=lists[i];
            while(temp){
                mp[temp->val].push_back(temp);
                temp=temp->next;
            }
        }
        ListNode dummy(0);
        ListNode* t=&dummy;
        for(auto& [key,value]:mp){
            for(int j=0;j<mp[key].size();j++){
                t->next=mp[key][j];
            t=t->next;
            }
        }
        return dummy.next;
    }
};
